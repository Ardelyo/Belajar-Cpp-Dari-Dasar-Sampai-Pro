// 03_Input_Output_Dasar.cpp

#include <iostream> // Berisi deklarasi untuk std::cout dan std::cin
#include <string>   // Berisi deklarasi untuk std::string dan std::getline

int main() {
    // --- Output Dasar dengan std::cout ---
    // std::cout digunakan untuk mengirim data ke "standard output stream",
    // yang biasanya adalah layar konsol.
    std::cout << "Halo, ini adalah output standar." << std::endl;
    std::cout << "Anda bisa mencetak angka: " << 100 << std::endl;
    std::cout << "Dan juga nilai variabel." << std::endl;
    int umur = 25;
    std::cout << "Umur saya adalah " << umur << " tahun." << std::endl;

    // std::endl digunakan untuk menyisipkan karakter newline dan membersihkan buffer.
    // Anda juga bisa menggunakan '\n' untuk newline, yang sedikit lebih efisien
    // jika tidak perlu membersihkan buffer.
    std::cout << "Baris ini diakhiri dengan endl." << std::endl;
    std::cout << "Baris ini diakhiri dengan \n.\n";

    // --- Input Dasar dengan std::cin ---
    // std::cin digunakan untuk membaca data dari "standard input stream",
    // yang biasanya adalah keyboard.

    // Contoh 1: Membaca sebuah angka integer
    int angka_input;
    std::cout << "\nMasukkan sebuah angka bulat: ";
    std::cin >> angka_input;
    std::cout << "Anda memasukkan angka: " << angka_input << std::endl;

    // Contoh 2: Membaca beberapa input sekaligus
    int a, b;
    std::cout << "\nMasukkan dua angka (dipisah spasi): ";
    std::cin >> a >> b;
    std::cout << "Anda memasukkan " << a << " dan " << b << std::endl;
    std::cout << "Jumlahnya adalah: " << a + b << std::endl;

    // --- Masalah Umum dengan std::cin ---
    // std::cin berhenti membaca ketika menemukan whitespace (spasi, tab, newline).
    // Ini menjadi masalah saat kita ingin membaca sebuah kalimat utuh.

    std::string nama_depan;
    std::cout << "\nMasukkan nama depan Anda: ";
    std::cin >> nama_depan;
    std::cout << "Halo, " << nama_depan << "!" << std::endl;

    // Jika Anda mencoba memasukkan "Budi Santoso", hanya "Budi" yang akan tersimpan
    // di variabel nama_depan. "Santoso" masih tertinggal di input buffer.

    // --- Solusi: Membaca Seluruh Baris dengan std::getline ---
    // Untuk membaca input yang mengandung spasi, kita gunakan std::getline.

    // Sebelum menggunakan getline setelah cin, kita perlu membersihkan input buffer.
    // Karakter newline dari input sebelumnya masih ada di sana.
    std::cin.ignore(10000, '\n'); // Mengabaikan hingga 10000 karakter atau sampai bertemu newline

    std::string nama_lengkap;
    std::cout << "\nMasukkan nama lengkap Anda: ";
    std::getline(std::cin, nama_lengkap);
    std::cout << "Selamat datang, " << nama_lengkap << "!" << std::endl;

    return 0;
}
