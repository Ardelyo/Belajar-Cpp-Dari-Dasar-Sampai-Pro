// 05_Algorithms.cpp

#include <iostream>
#include <vector>
#include <list>
#include <algorithm> // Untuk sebagian besar algoritma
#include <numeric>   // Untuk std::accumulate
#include <string>
#include <functional> // Untuk std::greater

// Algoritma STL adalah fungsi template yang melakukan operasi pada rentang elemen.
// Mereka bekerja secara generik pada berbagai jenis kontainer melalui iterator.
// Header utama untuk algoritma adalah `<algorithm>`.

// Fungsi helper untuk mencetak kontainer
template <typename T>
void cetakKontainer(const T& kontainer, const std::string& nama) {
    std::cout << nama << ": [ ";
    for (const auto& elemen : kontainer) {
        std::cout << elemen << " ";
    }
    std::cout << "]" << std::endl;
}

int main() {
    std::vector<int> angka = {5, 2, 8, 1, 9, 4, 7, 3, 6};
    cetakKontainer(angka, "Angka Awal");

    // --- 1. Sorting (std::sort) ---
    // Mengurutkan elemen dalam rentang. Membutuhkan Random Access Iterator.
    std::sort(angka.begin(), angka.end());
    cetakKontainer(angka, "Angka Setelah Sort (Ascending)");

    // Mengurutkan secara descending (menggunakan functor std::greater)
    std::sort(angka.begin(), angka.end(), std::greater<int>());
    cetakKontainer(angka, "Angka Setelah Sort (Descending)");

    // --- 2. Searching (std::find, std::binary_search) ---
    // std::find: Mencari elemen secara linier. Bekerja untuk semua iterator.
    auto it_find = std::find(angka.begin(), angka.end(), 5);
    if (it_find != angka.end()) {
        std::cout << "\nAngka 5 ditemukan pada posisi: " << std::distance(angka.begin(), it_find) << std::endl;
    } else {
        std::cout << "\nAngka 5 tidak ditemukan." << std::endl;
    }

    // std::binary_search: Mencari elemen dalam rentang yang sudah terurut.
    // Lebih cepat (O(log n)) tetapi membutuhkan kontainer yang terurut.
    std::sort(angka.begin(), angka.end()); // Pastikan terurut dulu
    cetakKontainer(angka, "Angka Terurut untuk Binary Search");
    if (std::binary_search(angka.begin(), angka.end(), 7)) {
        std::cout << "Angka 7 ditemukan dengan binary search." << std::endl;
    } else {
        std::cout << "Angka 7 tidak ditemukan dengan binary search." << std::endl;
    }

    // --- 3. Counting (std::count) ---
    // Menghitung berapa kali sebuah nilai muncul dalam rentang.
    std::vector<int> duplikat = {1, 2, 2, 3, 1, 4, 2};
    cetakKontainer(duplikat, "Duplikat");
    int jumlahDua = std::count(duplikat.begin(), duplikat.end(), 2);
    std::cout << "Jumlah angka 2: " << jumlahDua << std::endl;

    // --- 4. Transforming (std::transform) ---
    // Menerapkan operasi ke setiap elemen dalam rentang dan menyimpan hasilnya.
    std::vector<int> hasilTransform(angka.size());
    std::transform(angka.begin(), angka.end(), hasilTransform.begin(),
                   [](int n){ return n * 2; }); // Lambda function untuk mengalikan 2
    cetakKontainer(hasilTransform, "Angka Setelah Transform (x2)");

    // --- 5. Accumulating (std::accumulate) ---
    // Menjumlahkan elemen dalam rentang. Berada di header <numeric>.
    int sum = std::accumulate(angka.begin(), angka.end(), 0); // 0 adalah nilai awal
    std::cout << "Jumlah semua angka: " << sum << std::endl;

    // --- 6. For Each (std::for_each) ---
    // Menerapkan fungsi atau lambda ke setiap elemen dalam rentang.
    std::cout << "\n--- std::for_each ---" << std::endl;
    std::for_each(angka.begin(), angka.end(), [](int n){ std::cout << n << " "; });
    std::cout << std::endl;

    // --- 7. Copying (std::copy) ---
    // Menyalin elemen dari satu rentang ke rentang lain.
    std::vector<int> angkaSumber = {10, 20, 30};
    std::vector<int> angkaTujuan(3); // Pastikan tujuan memiliki kapasitas yang cukup
    std::copy(angkaSumber.begin(), angkaSumber.end(), angkaTujuan.begin());
    cetakKontainer(angkaTujuan, "Angka Tujuan Setelah Copy");

    // --- 8. Removing (std::remove, std::remove_if) ---
    // std::remove tidak benar-benar menghapus elemen, tetapi memindahkan elemen
    // yang tidak cocok ke depan dan mengembalikan iterator ke akhir "rentang baru".
    // Anda perlu menggunakan erase() setelahnya untuk menghapus elemen secara fisik.
    std::vector<int> angkaRemove = {1, 2, 3, 2, 4, 5, 2};
    cetakKontainer(angkaRemove, "Angka Sebelum Remove");
    auto new_end = std::remove(angkaRemove.begin(), angkaRemove.end(), 2);
    cetakKontainer(angkaRemove, "Angka Setelah Remove (logis)");
    angkaRemove.erase(new_end, angkaRemove.end());
    cetakKontainer(angkaRemove, "Angka Setelah Remove (fisik)");

    // --- 9. Min/Max (std::min_element, std::max_element) ---
    // Mengembalikan iterator ke elemen terkecil/terbesar.
    auto min_it = std::min_element(angka.begin(), angka.end());
    auto max_it = std::max_element(angka.begin(), angka.end());
    std::cout << "\nElemen terkecil: " << *min_it << std::endl;
    std::cout << "Elemen terbesar: " << *max_it << std::endl;

    return 0;
}
