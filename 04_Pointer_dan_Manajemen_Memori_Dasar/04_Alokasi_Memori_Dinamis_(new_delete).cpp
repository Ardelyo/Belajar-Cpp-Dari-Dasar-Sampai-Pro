// 04_Alokasi_Memori_Dinamis_(new_delete).cpp

#include <iostream>

int main() {
    // Sejauh ini, kita menggunakan alokasi memori statis.
    // Ukuran variabel dan array ditentukan saat kompilasi (compile-time)
    // dan dialokasikan di area memori yang disebut "Stack".
    // Memori di Stack dikelola secara otomatis.

    // Alokasi memori dinamis memungkinkan kita untuk mengalokasikan memori
    // saat program berjalan (run-time). Ukurannya bisa ditentukan oleh input pengguna.
    // Memori ini dialokasikan di area yang disebut "Heap".
    // Penting: Memori di Heap HARUS kita kelola secara manual.

    // --- Operator 'new' dan 'delete' untuk Satu Variabel ---
    std::cout << "--- Alokasi Dinamis untuk Satu Variabel ---" << std::endl;

    // 1. Alokasi
    //    Operator 'new' mengalokasikan memori di Heap dan mengembalikan
    //    sebuah pointer yang menunjuk ke alamat memori tersebut.
    int* ptrInt = new int;

    // Memberi nilai pada memori yang baru dialokasikan
    *ptrInt = 25;

    std::cout << "Alamat yang dialokasikan: " << ptrInt << std::endl;
    std::cout << "Nilai di alamat tersebut: " << *ptrInt << std::endl;

    // 2. Dealokasi (Sangat Penting!)
    //    Operator 'delete' digunakan untuk melepaskan (membebaskan) memori
    //    di Heap yang sebelumnya dialokasikan dengan 'new'.
    delete ptrInt;
    ptrInt = nullptr; // Praktik baik: set pointer ke nullptr setelah delete
                      // untuk menghindari "dangling pointer".

    // Kegagalan melakukan 'delete' akan menyebabkan "memory leak".
    // Memory leak adalah kondisi di mana memori yang sudah tidak digunakan
    // tidak dikembalikan ke sistem, sehingga program akan terus memakan memori.

    // --- Operator 'new[]' dan 'delete[]' untuk Array ---
    std::cout << "\n--- Alokasi Dinamis untuk Array ---" << std::endl;
    int ukuran;
    std::cout << "Masukkan ukuran array yang diinginkan: ";
    std::cin >> ukuran;

    // 1. Alokasi Array
    //    Mengalokasikan blok memori untuk menampung 'ukuran' elemen integer.
    int* ptrArray = new int[ukuran];

    std::cout << "Mengisi array dinamis..." << std::endl;
    for (int i = 0; i < ukuran; i++) {
        ptrArray[i] = (i + 1) * 10;
    }

    std::cout << "Isi array dinamis: [ ";
    for (int i = 0; i < ukuran; i++) {
        std::cout << ptrArray[i] << " ";
    }
    std::cout << "]" << std::endl;

    // 2. Dealokasi Array
    //    Untuk array yang dialokasikan dengan 'new[]', kita HARUS menggunakan 'delete[]'.
    //    Menggunakan 'delete' saja akan menyebabkan undefined behavior.
    delete[] ptrArray;
    ptrArray = nullptr; // Set ke nullptr setelah dealokasi

    std::cout << "\nMemori untuk array telah dibebaskan." << std::endl;

    // Di C++ modern (C++11 dan seterusnya), penggunaan 'new' dan 'delete' secara langsung
    // seringkali dihindari. Sebagai gantinya, kita menggunakan "Smart Pointers"
    // (seperti std::unique_ptr dan std::shared_ptr) yang mengelola memori secara otomatis.
    // Ini akan dibahas di topik C++ Modern.

    return 0;
}
