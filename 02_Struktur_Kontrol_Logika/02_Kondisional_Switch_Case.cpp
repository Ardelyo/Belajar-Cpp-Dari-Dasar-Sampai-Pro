// 02_Kondisional_Switch_Case.cpp

#include <iostream>

int main() {
    // Pernyataan 'switch-case' adalah alternatif dari rantai 'if-else if-else'
    // yang panjang. Switch lebih efisien dan lebih mudah dibaca ketika Anda
    // perlu membandingkan sebuah variabel dengan banyak nilai konstan.

    // Variabel yang diuji dalam switch harus bertipe integral (int, char, enum, dll).
    // Anda tidak bisa menggunakan float, double, atau string secara langsung.

    std::cout << "--- Contoh 1: Menu Sederhana ---" << std::endl;
    std::cout << "Pilih menu minuman:" << std::endl;
    std::cout << "1. Kopi" << std::endl;
    std::cout << "2. Teh" << std::endl;
    std::cout << "3. Jus Jeruk" << std::endl;
    std::cout << "Pilihan Anda (1-3): ";

    int pilihan;
    std::cin >> pilihan;

    switch (pilihan) {
        case 1:
            // Blok kode ini dieksekusi jika 'pilihan' bernilai 1.
            std::cout << "Anda memilih Kopi. Harga Rp 10.000" << std::endl;
            break; // 'break' sangat penting! Keluar dari blok switch.

        case 2:
            std::cout << "Anda memilih Teh. Harga Rp 8.000" << std::endl;
            break;

        case 3:
            std::cout << "Anda memilih Jus Jeruk. Harga Rp 12.000" << std::endl;
            break;

        default:
            // Blok 'default' bersifat opsional.
            // Dieksekusi jika nilai 'pilihan' tidak cocok dengan case manapun.
            std::cout << "Pilihan tidak valid!" << std::endl;
            break;
    }

    // --- Pentingnya 'break' dan Fall-through ---
    // Jika Anda lupa menulis 'break', eksekusi akan "jatuh" (fall-through)
    // ke case berikutnya hingga menemukan 'break' atau akhir dari switch.
    std::cout << "\n--- Contoh 2: Fall-through (tanpa break) ---" << std::endl;
    char level = 'B';
    std::cout << "Level Anda: " << level << std::endl;
    std::cout << "Anda memiliki akses ke:" << std::endl;

    switch (level) {
        case 'A':
            std::cout << "- Ruang Admin" << std::endl;
            // Tidak ada break, jadi lanjut ke case B
        case 'B':
            std::cout << "- Ruang Editor" << std::endl;
            // Tidak ada break, jadi lanjut ke case C
        case 'C':
            std::cout << "- Ruang Pengguna" << std::endl;
            break;
        default:
            std::cout << "- Tidak ada akses" << std::endl;
            break;
    }
    // Karena level adalah 'B', maka case 'B' dan 'C' akan dieksekusi.

    // --- Mengelompokkan Case ---
    // Anda bisa mengelompokkan beberapa case untuk menjalankan blok kode yang sama.
    std::cout << "\n--- Contoh 3: Mengelompokkan Case ---" << std::endl;
    char huruf;
    std::cout << "Masukkan sebuah huruf: ";
    std::cin >> huruf;

    switch (huruf) {
        case 'a':
        case 'i':
        case 'u':
        case 'e':
        case 'o':
        case 'A':
        case 'I':
        case 'U':
        case 'E':
        case 'O':
            std::cout << huruf << " adalah huruf vokal." << std::endl;
            break;
        default:
            std::cout << huruf << " adalah huruf konsonan." << std::endl;
            break;
    }

    return 0;
}
