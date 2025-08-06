// 04_Iterators.cpp

#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <string>
#include <algorithm> // Untuk std::for_each, std::advance

// Iterator adalah konsep fundamental di STL. Mereka bertindak sebagai pointer
// yang memungkinkan kita untuk menelusuri (traverse) elemen-elemen dalam kontainer
// dan mengakses nilainya. Iterator menyediakan antarmuka yang seragam untuk
// mengakses elemen dari berbagai jenis kontainer, sehingga algoritma STL
// dapat bekerja secara generik.

// --- Jenis-jenis Iterator ---
// 1. Input Iterator: Hanya bisa membaca maju (misal: dari input stream).
// 2. Output Iterator: Hanya bisa menulis maju (misal: ke output stream).
// 3. Forward Iterator: Bisa membaca/menulis dan maju (misal: std::forward_list).
// 4. Bidirectional Iterator: Bisa membaca/menulis, maju, dan mundur (misal: std::list, std::set, std::map).
// 5. Random Access Iterator: Bisa membaca/menulis, maju/mundur, dan bergerak secara acak (misal: std::vector, std::deque, array C-style).

// Fungsi helper untuk mencetak kontainer menggunakan iterator
template <typename Container>
void cetakKontainerDenganIterator(const Container& kontainer, const std::string& nama) {
    std::cout << nama << ": [ ";
    for (auto it = kontainer.begin(); it != kontainer.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "]" << std::endl;
}

int main() {
    // --- 1. std::vector dan Random Access Iterator ---
    std::cout << "--- std::vector (Random Access Iterator) ---" << std::endl;
    std::vector<int> angka = {10, 20, 30, 40, 50};
    cetakKontainerDenganIterator(angka, "Angka");

    // Mendapatkan iterator ke elemen pertama dan terakhir
    std::vector<int>::iterator it_vec_begin = angka.begin();
    std::vector<int>::iterator it_vec_end = angka.end(); // Menunjuk ke satu posisi setelah elemen terakhir

    std::cout << "Elemen pertama: " << *it_vec_begin << std::endl;

    // Aritmatika iterator (hanya untuk Random Access Iterator)
    std::cout << "Elemen ketiga (it_vec_begin + 2): " << *(it_vec_begin + 2) << std::endl;

    // Mengubah nilai melalui iterator
    *it_vec_begin = 5;
    cetakKontainerDenganIterator(angka, "Angka setelah ubah elemen pertama");

    // --- 2. std::list dan Bidirectional Iterator ---
    std::cout << "\n--- std::list (Bidirectional Iterator) ---" << std::endl;
    std::list<std::string> daftarNama = {"Alice", "Bob", "Charlie"};
    cetakKontainerDenganIterator(daftarNama, "Daftar Nama");

    std::list<std::string>::iterator it_list = daftarNama.begin();
    std::cout << "Elemen pertama: " << *it_list << std::endl;

    // Maju satu langkah
    ++it_list;
    std::cout << "Elemen kedua: " << *it_list << std::endl;

    // Mundur satu langkah
    --it_list;
    std::cout << "Kembali ke elemen pertama: " << *it_list << std::endl;

    // std::advance (untuk memindahkan iterator sejumlah langkah)
    // Bekerja untuk semua jenis iterator yang mendukung pergerakan.
    std::advance(it_list, 2); // Pindahkan it_list 2 langkah ke depan (ke Charlie)
    std::cout << "Elemen setelah advance 2: " << *it_list << std::endl;

    // --- 3. std::set dan Bidirectional Iterator (const) ---
    // Iterator untuk set dan map adalah const iterator secara default
    // karena Anda tidak boleh mengubah nilai kunci elemen.
    std::cout << "\n--- std::set (Bidirectional Iterator - const) ---" << std::endl;
    std::set<double> suhu = {25.5, 30.1, 28.9, 27.0};
    cetakKontainerDenganIterator(suhu, "Suhu");

    std::set<double>::iterator it_set = suhu.begin();
    std::cout << "Suhu terendah: " << *it_set << std::endl;

    // *it_set = 20.0; // ERROR: Tidak bisa mengubah nilai elemen set melalui iterator

    // --- Const Iterator ---
    // Digunakan ketika Anda hanya ingin membaca elemen dan tidak mengubahnya.
    std::cout << "\n--- Const Iterator ---" << std::endl;
    std::vector<int>::const_iterator const_it_vec = angka.cbegin();
    std::cout << "Elemen pertama (const): " << *const_it_vec << std::endl;
    // *const_it_vec = 100; // ERROR: Tidak bisa mengubah nilai melalui const iterator

    // --- Reverse Iterator ---
    // Untuk menelusuri kontainer dari belakang ke depan.
    std::cout << "\n--- Reverse Iterator ---" << std::endl;
    std::cout << "Angka (terbalik): [ ";
    for (auto rit = angka.rbegin(); rit != angka.rend(); ++rit) {
        std::cout << *rit << " ";
    }
    std::cout << "]" << std::endl;

    // Manfaat Iterator:
    // - Abstraksi: Menyediakan cara umum untuk mengakses elemen kontainer.
    // - Fleksibilitas: Algoritma dapat bekerja dengan berbagai kontainer.
    // - Efisiensi: Didesain untuk performa tinggi.

    return 0;
}
