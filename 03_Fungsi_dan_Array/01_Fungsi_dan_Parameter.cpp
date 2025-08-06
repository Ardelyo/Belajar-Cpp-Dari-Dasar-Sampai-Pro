// 01_Fungsi_dan_Parameter.cpp

#include <iostream>
#include <string>

// Fungsi adalah blok kode yang dapat digunakan kembali yang melakukan tugas tertentu.
// Menggunakan fungsi membuat kode lebih modular, terorganisir, dan mudah di-debug.

// --- Deklarasi Fungsi (Function Declaration / Prototype) ---
// Memberitahu compiler tentang nama fungsi, tipe kembalian, dan parameternya.
// Ini memungkinkan kita untuk mendefinisikan fungsi setelah fungsi main.
void sapaPengguna(std::string nama);
int tambah(int a, int b);

// --- Definisi Fungsi (Function Definition) ---

// 1. Fungsi tanpa nilai kembalian (void) dan tanpa parameter.
void tampilkanMenu() {
    std::cout << "--- MENU ---" << std::endl;
    std::cout << "1. Tambah" << std::endl;
    std::cout << "2. Keluar" << std::endl;
}

// 2. Fungsi dengan parameter tetapi tanpa nilai kembalian.
//    Parameter adalah variabel yang menerima nilai saat fungsi dipanggil.
//    Di sini, 'nama' adalah parameter bertipe string.
void sapaPengguna(std::string nama) {
    std::cout << "Halo, " << nama << "! Selamat datang di program." << std::endl;
}

// 3. Fungsi dengan parameter dan dengan nilai kembalian.
//    'int' sebelum nama fungsi menandakan fungsi ini akan mengembalikan nilai integer.
//    'a' dan 'b' adalah parameter.
int tambah(int a, int b) {
    int hasil = a + b;
    return hasil; // 'return' mengirimkan nilai kembali ke pemanggil.
}

// 4. Pass-by-Value vs Pass-by-Reference

// a) Pass-by-Value (default di C++)
//    Salinan dari argumen dibuat. Perubahan pada parameter di dalam fungsi
//    tidak akan mempengaruhi variabel asli di luar fungsi.
void ubahNilai(int x) {
    x = 100; // Hanya mengubah salinan lokal
    std::cout << "Di dalam fungsi ubahNilai, x = " << x << std::endl;
}

// b) Pass-by-Reference (menggunakan &)
//    Referensi (alias) ke variabel asli yang dilewatkan. Perubahan pada parameter
//    di dalam fungsi AKAN mempengaruhi variabel asli.
void ubahNilaiAsli(int &y) {
    y = 200; // Mengubah nilai variabel asli
    std::cout << "Di dalam fungsi ubahNilaiAsli, y = " << y << std::endl;
}

int main() {
    // --- Memanggil Fungsi (Function Call) ---

    tampilkanMenu(); // Memanggil fungsi tanpa parameter

    sapaPengguna("Andi"); // Memanggil fungsi dengan argumen "Andi"

    int hasilPenjumlahan = tambah(5, 3); // Memanggil fungsi dan menyimpan hasilnya
    std::cout << "Hasil dari 5 + 3 adalah: " << hasilPenjumlahan << std::endl;
    std::cout << "Hasil dari 10 + 20 adalah: " << tambah(10, 20) << std::endl;

    // --- Contoh Pass-by-Value vs Pass-by-Reference ---
    std::cout << "\n--- Pass-by-Value ---" << std::endl;
    int nilaiA = 10;
    std::cout << "Sebelum memanggil fungsi, nilaiA = " << nilaiA << std::endl;
    ubahNilai(nilaiA); // Melewatkan nilaiA sebagai salinan
    std::cout << "Setelah memanggil fungsi, nilaiA = " << nilaiA << std::endl; // Tetap 10

    std::cout << "\n--- Pass-by-Reference ---" << std::endl;
    int nilaiB = 50;
    std::cout << "Sebelum memanggil fungsi, nilaiB = " << nilaiB << std::endl;
    ubahNilaiAsli(nilaiB); // Melewatkan referensi ke nilaiB
    std::cout << "Setelah memanggil fungsi, nilaiB = " << nilaiB << std::endl; // Berubah menjadi 200

    return 0;
}
