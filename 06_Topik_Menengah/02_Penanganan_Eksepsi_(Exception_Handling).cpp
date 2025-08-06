// 02_Penanganan_Eksepsi_(Exception_Handling).cpp

#include <iostream>
#include <string>
#include <vector>
#include <stdexcept> // Untuk standar exception seperti std::runtime_error

// Penanganan Eksepsi (Exception Handling) adalah mekanisme di C++
// untuk menangani kondisi error atau kejadian tak terduga yang terjadi
// selama eksekusi program, tanpa menghentikan program secara tiba-tiba.
// Ini melibatkan tiga kata kunci utama: `try`, `catch`, dan `throw`.

// `throw`: Digunakan untuk "melemparkan" (raise) sebuah eksepsi ketika
//          kondisi error terdeteksi.
// `try`:   Blok kode di mana eksepsi mungkin terjadi.
// `catch`: Blok kode yang "menangkap" dan menangani eksepsi yang dilemparkan
//          dari blok `try` yang sesuai.

// --- Contoh 1: Pembagian dengan Nol ---
double bagi(double numerator, double denominator) {
    if (denominator == 0) {
        // Melemparkan sebuah objek exception (di sini, string literal)
        throw "Pembagian dengan nol tidak diizinkan!";
    }
    return numerator / denominator;
}

// --- Contoh 2: Menggunakan Standar Exception ---
// C++ Standard Library menyediakan berbagai class exception di header <stdexcept>.
// Menggunakan class exception standar atau membuat class exception kustom
// adalah praktik yang lebih baik daripada melempar string literal.

double hitungAkarKuadrat(double angka) {
    if (angka < 0) {
        // Melemparkan objek std::out_of_range
        throw std::out_of_range("Tidak dapat menghitung akar kuadrat dari angka negatif.");
    }
    // Dalam kasus nyata, Anda akan menggunakan fungsi sqrt dari <cmath>
    return angka; // Placeholder
}

// --- Contoh 3: Multiple Catch Blocks ---
// Anda bisa memiliki beberapa blok catch untuk menangani berbagai jenis exception.
void prosesData(int data) {
    if (data < 0) {
        throw std::runtime_error("Data tidak boleh negatif.");
    } else if (data == 0) {
        throw std::string("Data tidak boleh nol.");
    } else if (data > 100) {
        throw 999; // Melempar integer
    }
    std::cout << "Data berhasil diproses: " << data << std::endl;
}

int main() {
    std::cout << "--- Contoh 1: Pembagian dengan Nol ---" << std::endl;
    try {
        double hasil = bagi(10.0, 2.0);
        std::cout << "Hasil pembagian: " << hasil << std::endl;

        hasil = bagi(5.0, 0.0); // Ini akan melempar exception
        std::cout << "Ini tidak akan tercetak." << std::endl;
    } catch (const char* msg) { // Menangkap exception bertipe const char*
        std::cerr << "Error: " << msg << std::endl; // std::cerr untuk output error
    }

    std::cout << "\n--- Contoh 2: Menggunakan Standar Exception ---" << std::endl;
    try {
        double akar = hitungAkarKuadrat(25.0);
        std::cout << "Akar kuadrat dari 25: " << akar << std::endl;

        akar = hitungAkarKuadrat(-9.0); // Ini akan melempar exception
        std::cout << "Ini juga tidak akan tercetak." << std::endl;
    } catch (const std::out_of_range& e) { // Menangkap exception std::out_of_range
        std::cerr << "Error: " << e.what() << std::endl; // e.what() memberikan deskripsi error
    } catch (...) { // Catch-all handler: menangkap semua jenis exception lainnya
        std::cerr << "Terjadi error yang tidak diketahui." << std::endl;
    }

    std::cout << "\n--- Contoh 3: Multiple Catch Blocks ---" << std::endl;
    // Kasus 1: Data negatif
    try {
        prosesData(-5);
    } catch (const std::runtime_error& e) {
        std::cerr << "Runtime Error: " << e.what() << std::endl;
    } catch (const std::string& s) {
        std::cerr << "String Error: " << s << std::endl;
    } catch (int errorCode) {
        std::cerr << "Integer Error Code: " << errorCode << std::endl;
    }

    // Kasus 2: Data nol
    try {
        prosesData(0);
    } catch (const std::runtime_error& e) {
        std::cerr << "Runtime Error: " << e.what() << std::endl;
    } catch (const std::string& s) {
        std::cerr << "String Error: " << s << std::endl;
    } catch (int errorCode) {
        std::cerr << "Integer Error Code: " << errorCode << std::endl;
    }

    // Kasus 3: Data terlalu besar
    try {
        prosesData(150);
    } catch (const std::runtime_error& e) {
        std::cerr << "Runtime Error: " << e.what() << std::endl;
    } catch (const std::string& s) {
        std::cerr << "String Error: " << s << std::endl;
    } catch (int errorCode) {
        std::cerr << "Integer Error Code: " << errorCode << std::endl;
    }

    // Kasus 4: Data valid
    try {
        prosesData(50);
    } catch (const std::runtime_error& e) {
        std::cerr << "Runtime Error: " << e.what() << std::endl;
    } catch (const std::string& s) {
        std::cerr << "String Error: " << s << std::endl;
    } catch (int errorCode) {
        std::cerr << "Integer Error Code: " << errorCode << std::endl;
    }

    // Manfaat Exception Handling:
    // - Memisahkan kode penanganan error dari logika bisnis normal.
    // - Memungkinkan propagasi error ke level yang lebih tinggi dalam call stack.
    // - Meningkatkan robustnes (ketahanan) program.

    return 0;
}
