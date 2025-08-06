// 02_Pointer_dan_Array.cpp

#include <iostream>

int main() {
    // Di C++, nama sebuah array sebenarnya adalah sebuah pointer konstan
    // yang menunjuk ke elemen pertama dari array tersebut.

    int nilai[] = {10, 20, 30, 40, 50};

    // --- Hubungan Nama Array dan Pointer ---
    std::cout << "--- Hubungan Array dan Pointer ---" << std::endl;

    // 'nilai' (nama array) akan memberikan alamat elemen pertama.
    std::cout << "Alamat dari nama array 'nilai': " << nilai << std::endl;

    // '&nilai[0]' juga memberikan alamat elemen pertama.
    std::cout << "Alamat elemen pertama &nilai[0]: " << &nilai[0] << std::endl;

    // Kita bisa membuat pointer yang menunjuk ke awal array.
    int* ptrNilai = nilai; // Tidak perlu menggunakan '&' karena 'nilai' sudah merupakan alamat.
    // int* ptrNilai = &nilai[0]; // Ini juga cara yang valid.

    std::cout << "Pointer ptrNilai menunjuk ke: " << ptrNilai << std::endl;

    // --- Mengakses Elemen Array Menggunakan Pointer ---
    std::cout << "\n--- Mengakses Elemen dengan Pointer ---" << std::endl;

    // 1. Menggunakan dereference
    std::cout << "Elemen pertama (*ptrNilai): " << *ptrNilai << std::endl;

    // 2. Menggunakan notasi array pada pointer
    std::cout << "Elemen kedua (ptrNilai[1]): " << ptrNilai[1] << std::endl;
    std::cout << "Elemen kelima (ptrNilai[4]): " << ptrNilai[4] << std::endl;

    // --- Aritmatika Pointer (Pointer Arithmetic) ---
    // Kita bisa menambah atau mengurangi pointer untuk berpindah ke elemen berikutnya atau sebelumnya.
    // Penambahan 1 pada pointer akan memindahkannya sejauh ukuran tipe datanya (misal, 4 byte untuk int).
    std::cout << "\n--- Aritmatika Pointer ---" << std::endl;

    std::cout << "Alamat awal (ptrNilai): " << ptrNilai << std::endl;
    std::cout << "Nilai di alamat awal (*ptrNilai): " << *ptrNilai << std::endl; // Menunjuk ke 10

    // Pindah ke elemen berikutnya
    ptrNilai++;
    std::cout << "\nSetelah ptrNilai++:" << std::endl;
    std::cout << "Alamat baru (ptrNilai): " << ptrNilai << std::endl;
    std::cout << "Nilai di alamat baru (*ptrNilai): " << *ptrNilai << std::endl; // Menunjuk ke 20

    // Mengakses elemen ke-3 (indeks 2) menggunakan aritmatika dari awal
    // *(nama_array + indeks)
    std::cout << "\nMengakses elemen lain dengan aritmatika:" << std::endl;
    std::cout << "Elemen ke-3 (*(nilai + 2)): " << *(nilai + 2) << std::endl; // Menunjuk ke 30
    std::cout << "Elemen ke-5 (*(nilai + 4)): " << *(nilai + 4) << std::endl; // Menunjuk ke 50

    // --- Iterasi Array Menggunakan Pointer ---
    std::cout << "\n--- Iterasi Array dengan Pointer ---" << std::endl;
    int* ptr = nilai; // Pointer menunjuk ke awal array
    int* endPtr = nilai + 5; // Pointer menunjuk ke satu posisi SETELAH elemen terakhir

    std::cout << "[ ";
    while (ptr < endPtr) {
        std::cout << *ptr << " ";
        ptr++; // Pindahkan pointer ke elemen berikutnya
    }
    std::cout << "]" << std::endl;

    // Penting: Nama array adalah pointer KONSTAN.
    // Anda tidak bisa mengubah alamat yang ditunjuk oleh nama array itu sendiri.
    // nilai++; // Ini akan menyebabkan error kompilasi.
    // ptrNilai++; // Ini valid, karena ptrNilai adalah variabel pointer biasa.

    return 0;
}
