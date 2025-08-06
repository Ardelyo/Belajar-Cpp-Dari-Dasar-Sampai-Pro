// 01_Pengenalan_Pointer.cpp

#include <iostream>

int main() {
    // --- Variabel Biasa dan Alamat Memori ---
    int angka = 10;
    std::cout << "Nilai variabel 'angka': " << angka << std::endl;

    // Operator '&' (address-of) digunakan untuk mendapatkan alamat memori dari sebuah variabel.
    // Alamat ini biasanya ditampilkan dalam format heksadesimal.
    std::cout << "Alamat memori dari 'angka': " << &angka << std::endl;

    // --- Pointer ---
    // Pointer adalah variabel khusus yang nilainya adalah alamat memori dari variabel lain.
    // Pointer "menunjuk" ke lokasi data di memori.

    // Deklarasi Pointer:
    // tipe_data* nama_pointer;
    // Tanda bintang (*) menandakan bahwa ini adalah variabel pointer.
    // Tipe datanya harus sama dengan tipe data variabel yang akan ditunjuk.

    int* ptrAngka; // Mendeklarasikan pointer yang bisa menunjuk ke sebuah integer.

    // Inisialisasi Pointer:
    // Memberikan alamat memori variabel 'angka' ke pointer 'ptrAngka'.
    ptrAngka = &angka;

    std::cout << "\n--- Informasi Pointer ---" << std::endl;
    // 1. Nilai dari pointer itu sendiri (alamat yang disimpannya)
    std::cout << "Nilai dari ptrAngka (alamat yang ditunjuk): " << ptrAngka << std::endl;

    // 2. Alamat dari variabel pointer itu sendiri
    std::cout << "Alamat dari variabel ptrAngka itu sendiri: " << &ptrAngka << std::endl;

    // --- Dereferencing ---
    // Mengakses nilai yang berada di alamat yang ditunjuk oleh pointer.
    // Operator '*' (dereference/indirection) digunakan untuk ini.
    std::cout << "\n--- Dereferencing ---" << std::endl;
    std::cout << "Nilai yang diakses melalui ptrAngka (*ptrAngka): " << *ptrAngka << std::endl;

    // --- Mengubah Nilai Variabel Melalui Pointer ---
    // Kita bisa mengubah nilai variabel asli dengan melakukan assignment ke pointer yang sudah di-dereference.
    std::cout << "\nMengubah nilai 'angka' melalui pointer..." << std::endl;
    *ptrAngka = 25; // Ini sama dengan mengatakan: angka = 25;

    std::cout << "Nilai baru yang diakses melalui *ptrAngka: " << *ptrAngka << std::endl;
    std::cout << "Nilai baru dari variabel 'angka' itu sendiri: " << angka << std::endl;

    // --- Pointer ke Tipe Data Lain ---
    double pi = 3.14;
    double* ptrPi = &pi;

    std::cout << "\n--- Pointer ke Double ---" << std::endl;
    std::cout << "Alamat pi: " << ptrPi << std::endl;
    std::cout << "Nilai pi: " << *ptrPi << std::endl;

    // --- Pointer Kosong (Null Pointer) ---
    // Pointer yang tidak menunjuk ke alamat memori manapun.
    // Ini adalah praktik yang baik untuk menginisialisasi pointer yang belum akan digunakan
    // dengan nullptr (diperkenalkan di C++11) untuk menandakan bahwa ia kosong.
    int* ptrKosong = nullptr;
    // int* ptrKosong = NULL; // Cara lama sebelum C++11

    std::cout << "\nNilai dari ptrKosong: " << ptrKosong << std::endl;
    // Mencoba dereference null pointer akan menyebabkan crash (segmentation fault).
    // if (ptrKosong != nullptr) {
    //     std::cout << *ptrKosong << std::endl;
    // }

    return 0;
}
