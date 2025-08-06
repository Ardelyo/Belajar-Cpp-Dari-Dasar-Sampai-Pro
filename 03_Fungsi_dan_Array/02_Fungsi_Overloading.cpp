// 02_Fungsi_Overloading.cpp

#include <iostream>
#include <string>

// Function Overloading (Polimorfisme Statis) memungkinkan kita untuk memiliki
// beberapa fungsi dengan nama yang sama dalam scope yang sama, asalkan
// mereka memiliki daftar parameter yang berbeda.

// Perbedaan bisa berupa:
// 1. Jumlah parameter yang berbeda.
// 2. Tipe data parameter yang berbeda.
// 3. Urutan tipe data parameter yang berbeda.

// Catatan: Tipe kembalian (return type) saja TIDAK cukup untuk membedakan fungsi.

// --- Contoh Overloading Fungsi 'tambah' ---

// 1. Fungsi tambah untuk dua integer
int tambah(int a, int b) {
    std::cout << "Memanggil tambah(int, int)" << std::endl;
    return a + b;
}

// 2. Fungsi tambah untuk dua double
// Nama sama, tapi tipe parameter berbeda (double, double)
double tambah(double a, double b) {
    std::cout << "Memanggil tambah(double, double)" << std::endl;
    return a + b;
}

// 3. Fungsi tambah untuk tiga integer
// Nama sama, tapi jumlah parameter berbeda
int tambah(int a, int b, int c) {
    std::cout << "Memanggil tambah(int, int, int)" << std::endl;
    return a + b + c;
}

// --- Contoh Overloading Fungsi 'cetak' ---

void cetak(int i) {
    std::cout << "Mencetak integer: " << i << std::endl;
}

void cetak(double d) {
    std::cout << "Mencetak double: " << d << std::endl;
}

void cetak(std::string s) {
    std::cout << "Mencetak string: " << s << std::endl;
}

int main() {
    // Compiler akan secara otomatis memilih versi fungsi yang benar
    // berdasarkan argumen yang Anda berikan saat pemanggilan.
    // Proses ini disebut "overload resolution".

    std::cout << "--- Memanggil Fungsi 'tambah' yang di-overload ---" << std::endl;
    std::cout << "Hasil: " << tambah(5, 3) << std::endl;         // Memanggil versi (int, int)
    std::cout << "Hasil: " << tambah(4.5, 2.1) << std::endl;   // Memanggil versi (double, double)
    std::cout << "Hasil: " << tambah(10, 20, 30) << std::endl; // Memanggil versi (int, int, int)

    // Jika ada ambiguitas, compiler akan menghasilkan error.
    // Misalnya, jika Anda memanggil tambah(5, 3.5), compiler mungkin bingung
    // apakah harus mengkonversi 5 menjadi double atau 3.5 menjadi int.

    std::cout << "\n--- Memanggil Fungsi 'cetak' yang di-overload ---" << std::endl;
    cetak(100);
    cetak(3.14);
    cetak("Halo C++");

    // Mengapa menggunakan Function Overloading?
    // - Meningkatkan keterbacaan kode. Anda bisa menggunakan nama fungsi yang logis
    //   (seperti 'tambah', 'cetak') untuk operasi yang serupa pada tipe data yang berbeda.
    // - Menghindari keharusan membuat banyak nama fungsi yang sedikit berbeda
    //   (misal: tambahInt(), tambahDouble(), cetakInt(), cetakString(), dll).

    return 0;
}
