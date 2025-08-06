// PROYEK/01_Beginner_-_Sistem_ATM_Sederhana/main.cpp

#include <iostream>
#include <string>
#include <limits> // Untuk std::numeric_limits

// Variabel global untuk simulasi akun ATM
const int PIN_BENAR = 1234;
double saldo = 5000000.0; // Saldo awal 5 juta

// Fungsi untuk membersihkan input buffer
void clearInputBuffer() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// Fungsi untuk menampilkan menu utama
void tampilkanMenu() {
    std::cout << "\n--- MENU ATM ---" << std::endl;
    std::cout << "1. Cek Saldo" << std::endl;
    std::cout << "2. Tarik Tunai" << std::endl;
    std::cout << "3. Setor Tunai" << std::endl;
    std::cout << "4. Keluar" << std::endl;
    std::cout << "----------------" << std::endl;
    std::cout << "Pilih transaksi (1-4): ";
}

// Fungsi untuk cek saldo
void cekSaldo() {
    std::cout << "\n--- CEK SALDO ---" << std::endl;
    std::cout << "Saldo Anda saat ini: Rp " << saldo << std::endl;
}

// Fungsi untuk tarik tunai
void tarikTunai() {
    std::cout << "\n--- TARIK TUNAI ---" << std::endl;
    double jumlah;
    std::cout << "Masukkan jumlah penarikan (kelipatan 50.000): Rp ";
    std::cin >> jumlah;

    if (std::cin.fail()) {
        std::cout << "Input tidak valid. Harap masukkan angka." << std::endl;
        std::cin.clear();
        clearInputBuffer();
        return;
    }

    if (jumlah <= 0) {
        std::cout << "Jumlah penarikan harus positif." << std::endl;
    } else if (static_cast<int>(jumlah) % 50000 != 0) {
        std::cout << "Jumlah penarikan harus kelipatan Rp 50.000." << std::endl;
    } else if (jumlah > saldo) {
        std::cout << "Saldo tidak mencukupi." << std::endl;
    } else {
        saldo -= jumlah;
        std::cout << "Penarikan berhasil. Saldo Anda sekarang: Rp " << saldo << std::endl;
    }
}

// Fungsi untuk setor tunai
void setorTunai() {
    std::cout << "\n--- SETOR TUNAI ---" << std::endl;
    double jumlah;
    std::cout << "Masukkan jumlah setoran: Rp ";
    std::cin >> jumlah;

    if (std::cin.fail()) {
        std::cout << "Input tidak valid. Harap masukkan angka." << std::endl;
        std::cin.clear();
        clearInputBuffer();
        return;
    }

    if (jumlah <= 0) {
        std::cout << "Jumlah setoran harus positif." << std::endl;
    } else {
        saldo += jumlah;
        std::cout << "Setoran berhasil. Saldo Anda sekarang: Rp " << saldo << std::endl;
    }
}

int main() {
    int pin_input;
    int percobaan = 0;
    const int MAX_PERCOBAAN = 3;
    bool login_berhasil = false;

    // Proses Login
    while (percobaan < MAX_PERCOBAAN && !login_berhasil) {
        std::cout << "Selamat Datang di ATM Sederhana" << std::endl;
        std::cout << "Masukkan PIN Anda: ";
        std::cin >> pin_input;

        if (std::cin.fail()) {
            std::cout << "Input tidak valid. Harap masukkan angka PIN." << std::endl;
            std::cin.clear();
            clearInputBuffer();
            percobaan++;
            continue;
        }

        if (pin_input == PIN_BENAR) {
            std::cout << "Login Berhasil!" << std::endl;
            login_berhasil = true;
        } else {
            percobaan++;
            std::cout << "PIN salah. Sisa percobaan: " << (MAX_PERCOBAAN - percobaan) << std::endl;
        }
    }

    if (!login_berhasil) {
        std::cout << "Anda telah melebihi batas percobaan. Kartu Anda diblokir." << std::endl;
        return 0;
    }

    // Menu Transaksi
    int pilihan;
    do {
        tampilkanMenu();
        std::cin >> pilihan;

        if (std::cin.fail()) {
            std::cout << "Input tidak valid. Harap masukkan angka pilihan (1-4)." << std::endl;
            std::cin.clear();
            clearInputBuffer();
            continue;
        }

        switch (pilihan) {
            case 1:
                cekSaldo();
                break;
            case 2:
                tarikTunai();
                break;
            case 3:
                setorTunai();
                break;
            case 4:
                std::cout << "Terima kasih telah menggunakan ATM Sederhana." << std::endl;
                break;
            default:
                std::cout << "Pilihan tidak valid. Silakan coba lagi." << std::endl;
                break;
        }
        clearInputBuffer(); // Bersihkan buffer setelah setiap pilihan

    } while (pilihan != 4);

    return 0;
}