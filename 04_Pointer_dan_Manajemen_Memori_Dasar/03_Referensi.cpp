// 03_Referensi.cpp

#include <iostream>
#include <string>

// Fungsi yang menggunakan referensi untuk menukar nilai dua variabel
void tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    // Referensi (reference) adalah nama alias atau nama lain untuk variabel yang sudah ada.
    // Setelah diinisialisasi, referensi tidak dapat diubah untuk merujuk ke variabel lain.
    // Referensi harus diinisialisasi saat dideklarasikan.

    // --- Deklarasi dan Inisialisasi Referensi ---
    std::cout << "--- Deklarasi Referensi ---" << std::endl;
    std::string makanan = "Nasi Goreng";

    // Membuat referensi 'favFood' yang merujuk ke variabel 'makanan'
    std::string &favFood = makanan;

    std::cout << "Nilai variabel 'makanan': " << makanan << std::endl;
    std::cout << "Nilai referensi 'favFood': " << favFood << std::endl;

    // Mereka berbagi alamat memori yang sama
    std::cout << "Alamat 'makanan': " << &makanan << std::endl;
    std::cout << "Alamat 'favFood': " << &favFood << std::endl;

    // --- Mengubah Nilai Melalui Referensi ---
    // Setiap perubahan yang dibuat pada referensi akan mempengaruhi variabel aslinya,
    // dan sebaliknya.
    std::cout << "\n--- Mengubah Nilai ---" << std::endl;
    favFood = "Sate Ayam"; // Mengubah nilai melalui referensi

    std::cout << "Nilai baru 'makanan': " << makanan << std::endl;
    std::cout << "Nilai baru 'favFood': " << favFood << std::endl;

    makanan = "Bakso"; // Mengubah nilai melalui variabel asli
    std::cout << "Nilai setelah diubah lagi, 'favFood': " << favFood << std::endl;

    // --- Referensi sebagai Parameter Fungsi (Pass-by-Reference) ---
    // Ini adalah penggunaan referensi yang paling umum dan penting.
    // Memungkinkan fungsi untuk memodifikasi variabel asli yang dilewatkan sebagai argumen.
    // Ini lebih efisien daripada pass-by-pointer karena lebih aman dan sintaksnya lebih bersih.
    std::cout << "\n--- Referensi sebagai Parameter Fungsi ---" << std::endl;
    int x = 10;
    int y = 20;

    std::cout << "Sebelum ditukar: x = " << x << ", y = " << y << std::endl;
    tukar(x, y); // Memanggil fungsi tukar
    std::cout << "Setelah ditukar:  x = " << x << ", y = " << y << std::endl;

    // --- Perbedaan Utama Antara Pointer dan Referensi ---
    // 1. Inisialisasi:
    //    - Referensi HARUS diinisialisasi saat deklarasi.
    //    - Pointer bisa dideklarasikan tanpa diinisialisasi (dan bisa menunjuk ke nullptr).

    // 2. Re-assignment:
    //    - Referensi tidak bisa diubah untuk merujuk ke variabel lain setelah inisialisasi.
    //    - Pointer bisa diubah untuk menunjuk ke variabel lain kapan saja.

    // 3. Null:
    //    - Referensi tidak boleh null (harus merujuk ke variabel yang valid).
    //    - Pointer bisa bernilai nullptr.

    // 4. Sintaks:
    //    - Referensi digunakan seperti variabel biasa (tanpa * atau &).
    //    - Pointer memerlukan operator * untuk dereferencing dan & untuk mendapatkan alamat.

    int a = 5;
    int b = 8;

    int* ptrA = &a; // Pointer
    int& refA = a;  // Referensi

    std::cout << "\n--- Pointer vs Referensi ---" << std::endl;
    std::cout << "Pointer menunjuk ke alamat: " << ptrA << ", nilainya: " << *ptrA << std::endl;
    std::cout << "Referensi merujuk ke variabel dengan alamat: " << &refA << ", nilainya: " << refA << std::endl;

    ptrA = &b; // Pointer bisa menunjuk ke variabel lain
    // refA = b; // Ini BUKAN re-assignment referensi, tapi assignment NILAI. Sama seperti a = b;

    std::cout << "Pointer sekarang menunjuk ke alamat: " << ptrA << ", nilainya: " << *ptrA << std::endl;

    return 0;
}
