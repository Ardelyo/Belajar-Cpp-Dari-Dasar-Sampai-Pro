// PROYEK/02_Intermediate_-_Game_Ular_Konsol/main.cpp

#include <iostream>
#include <vector>
#include <deque> // Menggunakan deque untuk ular agar efisien push/pop front/back
#include <string>
#include <chrono> // Untuk delay
#include <thread> // Untuk sleep
#include <random> // Untuk random number generation

// Untuk input non-blocking (Windows-specific)
#ifdef _WIN32
#include <conio.h> // _kbhit, _getch
#else
// Untuk input non-blocking (Linux/macOS-specific, lebih kompleks)
#include <termios>
#include <unistd.h>

char getch() {
    char buf = 0;
    struct termios old = {0};
    fflush(stdout);
    if (tcgetattr(0, &old) < 0)
        perror("tcsetattr()");
    old.c_lflag &= ~ICANON;
    old.c_lflag &= ~ECHO;
    old.c_cc[VMIN] = 1;
    old.c_cc[VTIME] = 0;
    if (tcsetattr(0, TCSANOW, &old) < 0)
        perror("tcsetattr ICANON");
    if (read(0, &buf, 1) < 0)
        perror("read()");
    old.c_lflag |= ICANON;
    old.c_lflag |= ECHO;
    if (tcsetattr(0, TCSADRAIN, &old) < 0)
        perror("tcsetattr ~ICANON");
    return buf;
}

bool kbhit() {
    int byteswaiting;
    ioctl(STDIN_FILENO, FIONREAD, &byteswaiting);
    return byteswaiting > 0;
}
#endif

// Ukuran Papan Permainan
const int LEBAR_PAPAN = 40;
const int TINGGI_PAPAN = 20;

// Arah Gerakan
enum class Arah { STOP = 0, KIRI, KANAN, ATAS, BAWAH };
Arah arahSaatIni;

// Struktur untuk Koordinat
struct Koordinat {
    int x, y;
    bool operator==(const Koordinat& other) const {
        return x == other.x && y == other.y;
    }
};

// Class Ular
class Ular {
public:
    std::deque<Koordinat> tubuh;
    Koordinat kepala;

    Ular(int startX, int startY) {
        kepala = {startX, startY};
        tubuh.push_front(kepala);
    }

    void gerak() {
        // Simpan posisi kepala lama sebagai bagian dari tubuh
        tubuh.push_front(kepala);
        tubuh.pop_back(); // Hapus ekor

        // Gerakkan kepala sesuai arah
        switch (arahSaatIni) {
            case Arah::KIRI:  kepala.x--; break;
            case Arah::KANAN: kepala.x++; break;
            case Arah::ATAS:  kepala.y--; break;
            case Arah::BAWAH: kepala.y++; break;
            default: break;
        }
        tubuh.front() = kepala; // Update kepala di deque
    }

    void tumbuh() {
        // Cukup tambahkan kepala baru, ekor tidak dihapus
        tubuh.push_front(kepala);
    }

    bool menabrakDiriSendiri() const {
        // Cek apakah kepala menabrak bagian tubuh (selain kepala itu sendiri)
        for (size_t i = 1; i < tubuh.size(); ++i) {
            if (kepala == tubuh[i]) {
                return true;
            }
        }
        return false;
    }
};

// Class Makanan
class Makanan {
public:
    Koordinat posisi;
    std::mt19937 rng; // Random number generator

    Makanan() : rng(std::random_device{}()) {
        posisi = {0, 0}; // Inisialisasi awal
    }

    void tempatkanAcak(const Ular& ular) {
        std::uniform_int_distribution<int> dist_x(1, LEBAR_PAPAN - 2);
        std::uniform_int_distribution<int> dist_y(1, TINGGI_PAPAN - 2);

        bool ditempatkan = false;
        while (!ditempatkan) {
            posisi.x = dist_x(rng);
            posisi.y = dist_y(rng);

            // Pastikan makanan tidak muncul di atas ular
            bool diAtasUlar = false;
            for (const auto& segmen : ular.tubuh) {
                if (posisi == segmen) {
                    diAtasUlar = true;
                    break;
                }
            }
            if (!diAtasUlar) {
                ditempatkan = true;
            }
        }
    }
};

// Class Game
class Game {
public:
    Ular ular;
    Makanan makanan;
    int skor;
    bool gameOver;
    int delayMs; // Kecepatan game

    Game() : ular(LEBAR_PAPAN / 2, TINGGI_PAPAN / 2), skor(0), gameOver(false), delayMs(150) {
        arahSaatIni = Arah::STOP;
        makanan.tempatkanAcak(ular);
    }

    void gambar() {
        // Clear screen (OS-specific)
#ifdef _WIN32
        system("cls");
#else
        system("clear");
#endif

        // Gambar batas atas
        for (int i = 0; i < LEBAR_PAPAN; ++i) std::cout << "#";
        std::cout << std::endl;

        for (int i = 0; i < TINGGI_PAPAN; ++i) {
            for (int j = 0; j < LEBAR_PAPAN; ++j) {
                if (j == 0 || j == LEBAR_PAPAN - 1) {
                    std::cout << "#"; // Dinding samping
                } else if (i == ular.kepala.y && j == ular.kepala.x) {
                    std::cout << "O"; // Kepala ular
                } else if (i == makanan.posisi.y && j == makanan.posisi.x) {
                    std::cout << "F"; // Makanan
                } else {
                    bool isBody = false;
                    for (size_t k = 1; k < ular.tubuh.size(); ++k) {
                        if (i == ular.tubuh[k].y && j == ular.tubuh[k].x) {
                            std::cout << "o"; // Tubuh ular
                            isBody = true;
                            break;
                        }
                    }
                    if (!isBody) {
                        std::cout << " "; // Area kosong
                    }
                }
            }
            std::cout << std::endl;
        }

        // Gambar batas bawah
        for (int i = 0; i < LEBAR_PAPAN; ++i) std::cout << "#";
        std::cout << std::endl;

        std::cout << "Skor: " << skor << std::endl;
    }

    void input() {
#ifdef _WIN32
        if (_kbhit()) {
            switch (_getch()) {
                case 'a': if (arahSaatIni != Arah::KANAN) arahSaatIni = Arah::KIRI; break;
                case 'd': if (arahSaatIni != Arah::KIRI) arahSaatIni = Arah::KANAN; break;
                case 'w': if (arahSaatIni != Arah::BAWAH) arahSaatIni = Arah::ATAS; break;
                case 's': if (arahSaatIni != Arah::ATAS) arahSaatIni = Arah::BAWAH; break;
                case 'x': gameOver = true; break;
            }
        }
#else
        if (kbhit()) {
            switch (getch()) {
                case 'a': if (arahSaatIni != Arah::KANAN) arahSaatIni = Arah::KIRI; break;
                case 'd': if (arahSaatIni != Arah::KIRI) arahSaatIni = Arah::KANAN; break;
                case 'w': if (arahSaatIni != Arah::BAWAH) arahSaatIni = Arah::ATAS; break;
                case 's': if (arahSaatIni != Arah::ATAS) arahSaatIni = Arah::BAWAH; break;
                case 'x': gameOver = true; break;
            }
        }
#endif
    }

    void logika() {
        ular.gerak();

        // Cek tabrakan dengan dinding
        if (ular.kepala.x < 1 || ular.kepala.x >= LEBAR_PAPAN - 1 ||
            ular.kepala.y < 0 || ular.kepala.y >= TINGGI_PAPAN) {
            gameOver = true;
        }

        // Cek tabrakan dengan diri sendiri
        if (ular.menabrakDiriSendiri()) {
            gameOver = true;
        }

        // Cek makan makanan
        if (ular.kepala == makanan.posisi) {
            skor += 10;
            ular.tumbuh();
            makanan.tempatkanAcak(ular);
            // Percepat game setiap 50 skor
            if (skor % 50 == 0 && delayMs > 50) {
                delayMs -= 10;
            }
        }
    }

    void run() {
        while (!gameOver) {
            gambar();
            input();
            logika();
            std::this_thread::sleep_for(std::chrono::milliseconds(delayMs));
        }
        gambar(); // Gambar terakhir kali untuk menampilkan game over state
        std::cout << "\nGAME OVER! Skor Akhir: " << skor << std::endl;
    }
};

int main() {
    Game game;
    game.run();
    return 0;
}
