// 04_Perulangan_While_Do_While.cpp

#include <iostream>

int main() {
    // Selain 'for', ada dua jenis perulangan lain: 'while' dan 'do-while'.
    // Keduanya ideal digunakan ketika jumlah perulangan tidak diketahui secara pasti
    // dan bergantung pada sebuah kondisi.

    // --- Perulangan while ---
    // Struktur: while (kondisi) { ... }
    // Kondisi diperiksa di AWAL. Jika kondisi false saat pertama kali diperiksa,
    // blok kode di dalamnya tidak akan pernah dieksekusi.

    std::cout << "--- Contoh 1: Perulangan while ---" << std::endl;
    int i = 1;
    while (i <= 5) {
        std::cout << "Iterasi while ke-" << i << std::endl;
        i++;
    }

    // Contoh penggunaan umum: validasi input pengguna
    std::cout << "\n--- Contoh 2: Validasi Input dengan while ---" << std::endl;
    int angka;
    std::cout << "Masukkan angka positif: ";
    std::cin >> angka;

    while (angka <= 0) {
        std::cout << "Input tidak valid. Harap masukkan angka POSITIF: ";
        std::cin >> angka;
    }
    std::cout << "Anda memasukkan angka yang valid: " << angka << std::endl;

    // --- Perulangan do-while ---
    // Struktur: do { ... } while (kondisi);
    // Perbedaan utama: blok kode dieksekusi SETIDAKNYA SATU KALI, baru kemudian
    // kondisi diperiksa di AKHIR.

    std::cout << "\n--- Contoh 3: Perulangan do-while ---" << std::endl;
    int j = 100; // Nilai awal j sudah membuat kondisi (j <= 5) salah
    std::cout << "Memulai do-while dengan j = 100" << std::endl;
    do {
        std::cout << "Ini dieksekusi sekali meskipun kondisinya salah." << std::endl;
        std::cout << "Nilai j: " << j << std::endl;
        j++;
    } while (j <= 5);

    // Contoh penggunaan umum: menu yang terus tampil sampai pengguna memilih keluar
    std::cout << "\n--- Contoh 4: Menu dengan do-while ---" << std::endl;
    int pilihan;
    do {
        std::cout << "\n--- MENU ---" << std::endl;
        std::cout << "1. Tampilkan Pesan" << std::endl;
        std::cout << "2. Tampilkan Bantuan" << std::endl;
        std::cout << "3. Keluar" << std::endl;
        std::cout << "Pilihan Anda: ";
        std::cin >> pilihan;

        switch (pilihan) {
            case 1:
                std::cout << "-> Anda memilih untuk menampilkan pesan." << std::endl;
                break;
            case 2:
                std::cout << "-> Anda meminta bantuan." << std::endl;
                break;
            case 3:
                std::cout << "-> Terima kasih, program berakhir." << std::endl;
                break;
            default:
                std::cout << "-> Pilihan tidak valid." << std::endl;
                break;
        }

    } while (pilihan != 3); // Loop akan terus berjalan selama pilihan bukan 3

    return 0;
}
