// 03_Fungsi_Rekursif.cpp

#include <iostream>

// Fungsi rekursif adalah fungsi yang memanggil dirinya sendiri di dalam definisinya.
// Setiap fungsi rekursif harus memiliki dua komponen utama:
// 1. Base Case (Kasus Dasar): Kondisi yang menghentikan rekursi. Tanpa ini,
//    fungsi akan terus memanggil dirinya sendiri selamanya (menyebabkan stack overflow).
// 2. Recursive Step (Langkah Rekursif): Bagian dari fungsi yang memanggil dirinya
//    sendiri, biasanya dengan argumen yang lebih sederhana atau lebih dekat ke base case.

// --- Contoh 1: Faktorial ---
// Faktorial dari n (ditulis n!) adalah produk dari semua bilangan bulat positif hingga n.
// 5! = 5 * 4 * 3 * 2 * 1 = 120
// Definisi rekursif: n! = n * (n-1)!
// Base case: 0! = 1

long long faktorial(int n) {
    // Base Case: Jika n adalah 0, rekursi berhenti.
    if (n == 0) {
        return 1;
    } else {
        // Recursive Step: Fungsi memanggil dirinya sendiri dengan argumen (n-1).
        return n * faktorial(n - 1);
    }
}

// Cara kerja faktorial(4):
// faktorial(4) -> 4 * faktorial(3)
//   faktorial(3) -> 3 * faktorial(2)
//     faktorial(2) -> 2 * faktorial(1)
//       faktorial(1) -> 1 * faktorial(0)
//         faktorial(0) -> return 1 (Base Case)
//       faktorial(1) -> 1 * 1 = 1
//     faktorial(2) -> 2 * 1 = 2
//   faktorial(3) -> 3 * 2 = 6
// faktorial(4) -> 4 * 6 = 24

// --- Contoh 2: Deret Fibonacci ---
// Deret Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, ...
// Definisi rekursif: fib(n) = fib(n-1) + fib(n-2)
// Base cases: fib(0) = 0, fib(1) = 1

int fibonacci(int n) {
    // Base Cases
    if (n <= 1) {
        return n;
    }
    // Recursive Step
    return fibonacci(n - 1) + fibonacci(n - 2);
}
// PERHATIAN: Implementasi Fibonacci rekursif ini sangat tidak efisien
// karena banyak perhitungan yang diulang. Versi iteratif (menggunakan loop)
// jauh lebih baik untuk masalah ini.

// --- Contoh 3: Menghitung Mundur ---
void hitungMundur(int n) {
    // Base Case
    if (n < 1) {
        std::cout << "Selesai!" << std::endl;
        return; // Menghentikan rekursi
    }
    // Recursive Step
    std::cout << n << "..." << std::endl;
    hitungMundur(n - 1);
}

int main() {
    std::cout << "--- Faktorial ---" << std::endl;
    int angka = 5;
    std::cout << "Faktorial dari " << angka << " adalah " << faktorial(angka) << std::endl;

    std::cout << "\n--- Hitung Mundur ---" << std::endl;
    hitungMundur(5);

    std::cout << "\n--- Fibonacci ---" << std::endl;
    int suku = 10;
    std::cout << "Suku ke-" << suku << " dari deret Fibonacci adalah " << fibonacci(suku) << std::endl;

    // Kelebihan Rekursi:
    // - Kode bisa menjadi lebih elegan dan lebih mudah dibaca untuk masalah-masalah
    //   yang secara alami bersifat rekursif (misalnya, struktur data pohon, algoritma sorting tertentu).

    // Kekurangan Rekursi:
    // - Bisa lebih lambat karena overhead dari pemanggilan fungsi yang berulang.
    // - Menggunakan lebih banyak memori (setiap pemanggilan fungsi disimpan di call stack).
    // - Risiko stack overflow jika rekursi terlalu dalam.

    return 0;
}
