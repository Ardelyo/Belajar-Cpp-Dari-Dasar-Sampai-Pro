// 03_Containers_Associative_(map_set).cpp

#include <iostream>
#include <map>    // Untuk std::map
#include <set>    // Untuk std::set
#include <string> // Untuk std::string

// Kontainer asosiatif (Associative Containers) menyimpan elemen yang diurutkan
// berdasarkan kunci (key). Mereka diimplementasikan menggunakan struktur data
// pohon biner seimbang (balanced binary search trees), yang menjamin operasi
// pencarian, penambahan, dan penghapusan memiliki kompleksitas waktu logaritmik (O(log n)).

int main() {
    // --- 1. std::set ---
    // Menyimpan kumpulan elemen unik yang diurutkan.
    // Setiap elemen adalah kunci itu sendiri.
    // Kelebihan: Pencarian, penambahan, penghapusan cepat (O(log n)).
    // Kekurangan: Tidak memungkinkan elemen duplikat. Tidak ada akses acak.
    std::cout << "--- std::set ---" << std::endl;

    std::set<int> angkaUnik;

    angkaUnik.insert(50);
    angkaUnik.insert(20);
    angkaUnik.insert(80);
    angkaUnik.insert(20); // Ini tidak akan ditambahkan karena 20 sudah ada
    angkaUnik.insert(10);

    std::cout << "Isi set (terurut): ";
    for (int n : angkaUnik) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // Mencari elemen
    if (angkaUnik.count(20)) { // count() mengembalikan 1 jika ada, 0 jika tidak
        std::cout << "20 ditemukan dalam set." << std::endl;
    }
    if (angkaUnik.find(100) == angkaUnik.end()) { // find() mengembalikan iterator ke end() jika tidak ditemukan
        std::cout << "100 tidak ditemukan dalam set." << std::endl;
    }

    // Menghapus elemen
    angkaUnik.erase(50);
    std::cout << "Set setelah menghapus 50: ";
    for (int n : angkaUnik) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // --- 2. std::map ---
    // Menyimpan kumpulan pasangan kunci-nilai (key-value pairs) yang diurutkan berdasarkan kunci.
    // Setiap kunci harus unik.
    // Kelebihan: Pencarian, penambahan, penghapusan berdasarkan kunci cepat (O(log n)).
    // Kekurangan: Tidak ada akses acak berdasarkan indeks numerik.
    std::cout << "\n--- std::map ---" << std::endl;

    std::map<std::string, std::string> kamus;

    // Menambahkan pasangan kunci-nilai
    kamus["apple"] = "apel";
    kamus["banana"] = "pisang";
    kamus["cat"] = "kucing";
    kamus.insert(std::make_pair("dog", "anjing")); // Cara lain untuk insert
    kamus["apple"] = "buah apel"; // Mengupdate nilai untuk kunci yang sudah ada

    std::cout << "Isi map (terurut berdasarkan kunci):" << std::endl;
    for (const auto& pair : kamus) {
        std::cout << pair.first << " : " << pair.second << std::endl;
    }

    // Mengakses nilai berdasarkan kunci
    std::cout << "Terjemahan 'banana': " << kamus["banana"] << std::endl;

    // Mencari kunci
    if (kamus.count("cat")) {
        std::cout << "Kunci 'cat' ditemukan." << std::endl;
    }

    // Menghapus pasangan kunci-nilai
    kamus.erase("dog");
    std::cout << "Map setelah menghapus 'dog':" << std::endl;
    for (const auto& pair : kamus) {
        std::cout << pair.first << " : " << pair.second << std::endl;
    }

    // --- std::multiset dan std::multimap ---
    // Mirip dengan std::set dan std::map, tetapi memungkinkan kunci duplikat.
    std::cout << "\n--- std::multiset ---" << std::endl;
    std::multiset<int> angkaDuplikat = {10, 30, 20, 10, 40, 30};
    std::cout << "Isi multiset: ";
    for (int n : angkaDuplikat) {
        std::cout << n << " ";
    }
    std::cout << std::endl;
    std::cout << "Jumlah 10: " << angkaDuplikat.count(10) << std::endl;

    std::cout << "\n--- std::multimap ---" << std::endl;
    std::multimap<std::string, std::string> kontak;
    kontak.insert({"John", "123-456"});
    kontak.insert({"Jane", "789-012"});
    kontak.insert({"John", "321-654"}); // Kunci duplikat diperbolehkan

    std::cout << "Kontak John:" << std::endl;
    auto range = kontak.equal_range("John");
    for (auto it = range.first; it != range.second; ++it) {
        std::cout << it->second << std::endl;
    }

    // Kapan menggunakan yang mana?
    // - `std::set`: Ketika Anda membutuhkan koleksi elemen unik yang terurut.
    // - `std::map`: Ketika Anda membutuhkan asosiasi kunci-nilai yang terurut dan kunci harus unik.
    // - `std::multiset`: Ketika Anda membutuhkan koleksi elemen terurut yang memungkinkan duplikat.
    // - `std::multimap`: Ketika Anda membutuhkan asosiasi kunci-nilai terurut yang memungkinkan kunci duplikat.

    // Untuk versi yang tidak terurut (menggunakan hashing, lebih cepat rata-rata),
    // gunakan `std::unordered_set` dan `std::unordered_map` (C++11).

    return 0;
}
