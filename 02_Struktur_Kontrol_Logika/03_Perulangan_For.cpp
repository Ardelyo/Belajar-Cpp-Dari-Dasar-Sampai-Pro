// 03_Perulangan_For.cpp

#include <iostream>

int main() {
    // Perulangan (loop) digunakan untuk mengeksekusi blok kode yang sama berulang kali.
    // Perulangan 'for' sangat ideal ketika kita tahu persis berapa kali perulangan harus terjadi.

    // Struktur dasar perulangan for:
    // for (inisialisasi; kondisi; iterasi) {
    //     // blok kode yang akan diulang
    // }
    // 1. Inisialisasi: Dieksekusi sekali di awal. Biasanya untuk mendeklarasikan variabel counter.
    // 2. Kondisi: Diperiksa sebelum setiap iterasi. Jika true, loop berlanjut. Jika false, loop berhenti.
    // 3. Iterasi: Dieksekusi di akhir setiap iterasi. Biasanya untuk mengubah nilai counter.

    std::cout << "--- Contoh 1: Perulangan Maju ---" << std::endl;
    // Mencetak angka dari 1 hingga 5
    for (int i = 1; i <= 5; i++) {
        std::cout << "Iterasi ke-" << i << std::endl;
    }

    std::cout << "\n--- Contoh 2: Perulangan Mundur ---" << std::endl;
    // Menghitung mundur dari 10 ke 1
    for (int i = 10; i >= 1; i--) {
        std::cout << i << "..." << std::endl;
    }
    std::cout << "Selesai!" << std::endl;

    std::cout << "\n--- Contoh 3: Perulangan dengan Step Berbeda ---" << std::endl;
    // Mencetak angka genap dari 2 hingga 10
    for (int i = 2; i <= 10; i += 2) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    std::cout << "\n--- Contoh 4: Menghitung Jumlah (Summation) ---" << std::endl;
    int total = 0;
    // Menjumlahkan angka dari 1 hingga 10
    for (int i = 1; i <= 10; i++) {
        total += i; // sama dengan total = total + i;
    }
    std::cout << "Jumlah angka dari 1 hingga 10 adalah: " << total << std::endl;

    std::cout << "\n--- Contoh 5: Perulangan Bersarang (Nested For Loop) ---" << std::endl;
    // Digunakan untuk membuat pola atau bekerja dengan data 2D
    // Membuat persegi panjang bintang 5x3
    for (int i = 0; i < 3; i++) { // Loop untuk baris
        for (int j = 0; j < 5; j++) { // Loop untuk kolom
            std::cout << "* ";
        }
        std::cout << std::endl; // Pindah baris setelah satu baris selesai
    }

    std::cout << "\n--- Contoh 6: Membuat Pola Segitiga Siku-siku ---" << std::endl;
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }

    return 0;
}
