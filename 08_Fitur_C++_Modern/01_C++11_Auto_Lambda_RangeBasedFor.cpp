// 01_C++11_Auto_Lambda_RangeBasedFor.cpp

#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // Untuk std::for_each
#include <map>

// C++11 memperkenalkan banyak fitur baru yang signifikan
// yang membuat C++ lebih modern, ekspresif, dan efisien.
// Tiga fitur penting yang akan dibahas di sini adalah `auto`, Lambda Expressions,
// dan Range-based For Loops.

int main() {
    // --- 1. `auto` Keyword ---
    // `auto` memungkinkan compiler untuk secara otomatis menyimpulkan tipe data
    // dari sebuah variabel berdasarkan nilai inisialisasinya.
    // Ini mengurangi verbositas kode dan meningkatkan keterbacaan, terutama
    // untuk tipe data yang kompleks seperti iterator atau template.
    std::cout << "--- `auto` Keyword ---" << std::endl;

    auto angka = 10; // `angka` disimpulkan sebagai `int`
    auto pi = 3.14159; // `pi` disimpulkan sebagai `double`
    auto nama = "Budi"; // `nama` disimpulkan sebagai `const char*`
    auto isBenar = true; // `isBenar` disimpulkan sebagai `bool`

    std::cout << "Angka: " << angka << ", Tipe: int" << std::endl;
    std::cout << "Pi: " << pi << ", Tipe: double" << std::endl;
    std::cout << "Nama: " << nama << ", Tipe: const char*" << std::endl;
    std::cout << "Is Benar: " << isBenar << ", Tipe: bool" << std::endl;

    // Penggunaan paling umum adalah dengan iterator:
    std::vector<int> vec = {1, 2, 3, 4, 5};
    // Sebelum C++11:
    // std::vector<int>::iterator it = vec.begin();
    // Dengan C++11:
    auto it = vec.begin(); // `it` disimpulkan sebagai `std::vector<int>::iterator`
    std::cout << "Elemen pertama vector: " << *it << std::endl;

    // Catatan: `auto` tidak mengubah tipe data menjadi `dynamic`.
    // Tipe data tetap ditentukan pada waktu kompilasi.

    // --- 2. Lambda Expressions (Fungsi Anonim) ---
    // Lambda adalah cara singkat untuk mendefinisikan fungsi objek (functor)
    // secara inline. Sangat berguna untuk operasi singkat yang tidak perlu
    // didefinisikan sebagai fungsi terpisah.
    // Sintaks: [capture_list](parameters) -> return_type { body }
    std::cout << "\n--- Lambda Expressions ---" << std::endl;

    // Lambda sederhana tanpa capture, tanpa parameter, tanpa return type eksplisit
    auto sapa = []() {
        std::cout << "Halo dari Lambda!" << std::endl;
    };
    sapa();

    // Lambda dengan parameter dan return value
    auto tambah = [](int a, int b) { return a + b; };
    std::cout << "Hasil 5 + 3: " << tambah(5, 3) << std::endl;

    // Lambda dengan capture list (mengakses variabel dari scope luar)
    int faktor = 10;
    // [faktor] : capture by value (salinan faktor diambil)
    // [&faktor]: capture by reference (referensi ke faktor diambil)
    // [=]      : capture semua variabel lokal by value
    // [&]      : capture semua variabel lokal by reference
    auto kaliFaktor = [faktor](int n) { return n * faktor; };
    std::cout << "5 dikali faktor (10): " << kaliFaktor(5) << std::endl;

    faktor = 20; // Mengubah faktor tidak mempengaruhi lambda yang di-capture by value
    std::cout << "5 dikali faktor (setelah faktor diubah): " << kaliFaktor(5) << std::endl;

    // Contoh penggunaan lambda dengan algoritma STL (std::for_each)
    std::cout << "Mencetak vector dengan for_each dan lambda: ";
    std::for_each(vec.begin(), vec.end(), [](int n) { std::cout << n << " "; });
    std::cout << std::endl;

    // --- 3. Range-based For Loop ---
    // Menyederhanakan iterasi pada kontainer atau array.
    // Sintaks: for (declaration : range_expression) { loop_statement }
    std::cout << "\n--- Range-based For Loop ---" << std::endl;

    // Iterasi pada std::vector
    std::cout << "Elemen vector: ";
    for (int val : vec) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Mengubah elemen (gunakan referensi)
    std::cout << "Mengubah elemen vector (x2): ";
    for (int& val : vec) { // Gunakan referensi untuk memodifikasi elemen asli
        val *= 2;
    }
    for (int val : vec) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Iterasi pada array C-style
    int arr[] = {10, 20, 30};
    std::cout << "Elemen array C-style: ";
    for (int val : arr) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Iterasi pada std::map
    std::map<std::string, int> nilaiSiswa = {{"Budi", 90}, {"Ani", 85}, {"Citra", 92}};
    std::cout << "Nilai Siswa:" << std::endl;
    for (const auto& pair : nilaiSiswa) { // auto& untuk efisiensi, const untuk tidak mengubah
        std::cout << pair.first << ": " << pair.second << std::endl;
    }

    return 0;
}
