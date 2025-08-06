// 01_Variabel_dan_Tipe_Data.cpp

#include <iostream>
#include <string> // Diperlukan untuk menggunakan tipe data std::string

int main() {
    // Variabel adalah nama untuk lokasi penyimpanan di memori.
    // Setiap variabel di C++ harus memiliki tipe data yang spesifik.

    // --- Tipe Data Primitif (Fundamental) ---

    // Integer (bilangan bulat)
    // 'int' biasanya berukuran 4 byte. Rentang: -2,147,483,648 hingga 2,147,483,647
    int umur = 25;
    std::cout << "Umur saya: " << umur << std::endl;

    // Tipe integer lain:
    // short (biasanya 2 byte)
    // long (biasanya 4 atau 8 byte)
    // long long (biasanya 8 byte)
    long long populasiDunia = 8000000000LL; // LL untuk menandakan long long
    std::cout << "Populasi dunia sekitar: " << populasiDunia << std::endl;

    // Floating-point (bilangan desimal)
    // 'float' (presisi tunggal, sekitar 7 digit desimal)
    float berat = 65.5f; // 'f' untuk menandakan float
    // 'double' (presisi ganda, sekitar 15 digit desimal)
    double pi = 3.1415926535;
    std::cout << "Berat badan: " << berat << " kg" << std::endl;
    std::cout << "Nilai Pi: " << pi << std::endl;

    // Character (satu karakter)
    // Disimpan sebagai angka (kode ASCII). Ukuran 1 byte.
    char nilai = 'A';
    char inisial = 'B';
    std::cout << "Nilai ujian: " << nilai << std::endl;
    std::cout << "Inisial: " << inisial << std::endl;

    // Boolean (nilai kebenaran)
    // Hanya bisa bernilai 'true' atau 'false'.
    bool isProgrammer = true;
    bool isMenikah = false;
    std::cout << "Apakah saya seorang programmer? " << isProgrammer << std::endl; // Akan mencetak 1
    std::cout << "Apakah saya sudah menikah? " << isMenikah << std::endl;     // Akan mencetak 0

    // --- Tipe Data Non-Primitif (Turunan) ---

    // String (kumpulan karakter)
    // Ini sebenarnya bukan tipe data primitif, melainkan sebuah class dari Standard Library.
    std::string nama = "Budi Sudarsono";
    std::cout << "Nama lengkap: " << nama << std::endl;

    // --- Deklarasi dan Inisialisasi ---

    // Deklarasi: memberitahu compiler tentang nama dan tipe variabel.
    int x;

    // Inisialisasi: memberikan nilai awal pada variabel.
    x = 10;
    std::cout << "Nilai x: " << x << std::endl;

    // Deklarasi dan inisialisasi bisa dilakukan bersamaan (cara yang lebih disukai).
    int y = 20;
    std::cout << "Nilai y: " << y << std::endl;

    // Sejak C++11, ada cara inisialisasi yang lebih seragam menggunakan kurung kurawal {}.
    // Ini disebut "uniform initialization" atau "brace initialization".
    int z{30};
    std::cout << "Nilai z: " << z << std::endl;

    // Keuntungan brace initialization: mencegah "narrowing conversions"
    // (kehilangan data saat konversi tipe).
    // int a = 7.7; // Kompilator mungkin hanya memberikan warning, a menjadi 7
    // int b{7.7};  // Ini akan menghasilkan error saat kompilasi, lebih aman!

    // --- Konstanta ---
    // Variabel yang nilainya tidak bisa diubah setelah diinisialisasi.
    // Gunakan keyword 'const'.
    const double GRAVITASI = 9.8;
    // GRAVITASI = 10.0; // Baris ini akan menyebabkan error kompilasi.
    std::cout << "Percepatan gravitasi: " << GRAVITASI << " m/s^2" << std::endl;

    return 0;
}
