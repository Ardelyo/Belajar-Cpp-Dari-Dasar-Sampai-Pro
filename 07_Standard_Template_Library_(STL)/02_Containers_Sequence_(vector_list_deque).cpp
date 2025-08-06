// 02_Containers_Sequence_(vector_list_deque).cpp

#include <iostream>
#include <vector> // Untuk std::vector
#include <list>   // Untuk std::list
#include <deque>  // Untuk std::deque
#include <string> // Untuk std::string
#include <algorithm> // Untuk std::for_each

// Kontainer sekuensial (Sequence Containers) menyimpan elemen dalam urutan linier.
// Urutan elemen ditentukan oleh posisi mereka, bukan oleh nilai mereka.

// Fungsi helper untuk mencetak kontainer
template <typename T>
void cetakKontainer(const T& kontainer, const std::string& nama) {
    std::cout << nama << ": [ ";
    for (const auto& elemen : kontainer) {
        std::cout << elemen << " ";
    }
    std::cout << "] (Ukuran: " << kontainer.size() << ")" << std::endl;
}

int main() {
    // --- 1. std::vector ---
    // Array dinamis yang dapat mengubah ukurannya secara otomatis.
    // Elemen disimpan secara berurutan di memori.
    // Kelebihan: Akses elemen acak (random access) sangat cepat (O(1)).
    // Kekurangan: Penambahan/penghapusan di tengah atau awal bisa lambat (O(n))
    //             karena elemen lain harus digeser.
    std::cout << "--- std::vector ---" << std::endl;

    std::vector<int> angka = {10, 20, 30, 40, 50};
    cetakKontainer(angka, "Angka");

    // Menambah elemen di akhir (efisien)
    angka.push_back(60);
    cetakKontainer(angka, "Angka setelah push_back");

    // Mengakses elemen
    std::cout << "Elemen di indeks 2: " << angka[2] << std::endl;
    std::cout << "Elemen pertama: " << angka.front() << std::endl;
    std::cout << "Elemen terakhir: " << angka.back() << std::endl;

    // Menghapus elemen di akhir (efisien)
    angka.pop_back();
    cetakKontainer(angka, "Angka setelah pop_back");

    // Menambah elemen di posisi tertentu (bisa lambat)
    angka.insert(angka.begin() + 2, 25); // Masukkan 25 di indeks 2
    cetakKontainer(angka, "Angka setelah insert");

    // Menghapus elemen di posisi tertentu (bisa lambat)
    angka.erase(angka.begin() + 1); // Hapus elemen di indeks 1
    cetakKontainer(angka, "Angka setelah erase");

    // Mengosongkan vector
    angka.clear();
    std::cout << "Vector kosong? " << (angka.empty() ? "Ya" : "Tidak") << std::endl;

    // --- 2. std::list ---
    // Doubly linked list. Setiap elemen menyimpan pointer ke elemen sebelumnya dan berikutnya.
    // Kelebihan: Penambahan/penghapusan di mana saja sangat efisien (O(1)).
    // Kekurangan: Akses elemen acak tidak efisien (O(n)) karena harus menelusuri dari awal/akhir.
    std::cout << "\n--- std::list ---" << std::endl;

    std::list<std::string> daftarNama = {"Alice", "Bob", "Charlie"};
    cetakKontainer(daftarNama, "Daftar Nama");

    // Menambah di awal (efisien)
    daftarNama.push_front("David");
    cetakKontainer(daftarNama, "Daftar Nama setelah push_front");

    // Menambah di akhir (efisien)
    daftarNama.push_back("Eve");
    cetakKontainer(daftarNama, "Daftar Nama setelah push_back");

    // Menghapus di awal/akhir (efisien)
    daftarNama.pop_front();
    daftarNama.pop_back();
    cetakKontainer(daftarNama, "Daftar Nama setelah pop_front/back");

    // Menambah di tengah (membutuhkan iterator)
    auto it = daftarNama.begin();
    std::advance(it, 1); // Pindahkan iterator 1 langkah ke depan (ke Bob)
    daftarNama.insert(it, "Frank"); // Masukkan Frank sebelum Bob
    cetakKontainer(daftarNama, "Daftar Nama setelah insert di tengah");

    // Menghapus di tengah (membutuhkan iterator)
    it = daftarNama.begin();
    std::advance(it, 2); // Pindahkan iterator 2 langkah ke depan (ke Charlie)
    daftarNama.erase(it); // Hapus Charlie
    cetakKontainer(daftarNama, "Daftar Nama setelah erase di tengah");

    // --- 3. std::deque ---
    // Double-ended queue. Mirip dengan vector tetapi efisien untuk penambahan/penghapusan
    // di kedua ujung (depan dan belakang).
    // Kelebihan: Akses elemen acak cepat (O(1)), penambahan/penghapusan di kedua ujung cepat (O(1)).
    // Kekurangan: Penambahan/penghapusan di tengah masih lambat (O(n)).
    std::cout << "\n--- std::deque ---" << std::endl;

    std::deque<char> huruf = {'B', 'C', 'D'};
    cetakKontainer(huruf, "Huruf");

    huruf.push_front('A');
    huruf.push_back('E');
    cetakKontainer(huruf, "Huruf setelah push_front/back");

    huruf.pop_front();
    huruf.pop_back();
    cetakKontainer(huruf, "Huruf setelah pop_front/back");

    // Mengakses elemen
    std::cout << "Elemen di indeks 1: " << huruf[1] << std::endl;

    // Kapan menggunakan yang mana?
    // - `std::vector`: Pilihan default jika Anda membutuhkan array dinamis dan sering mengakses elemen secara acak.
    // - `std::list`: Jika Anda sering melakukan penambahan/penghapusan di tengah kontainer.
    // - `std::deque`: Jika Anda sering melakukan penambahan/penghapusan di awal dan akhir, dan juga membutuhkan akses acak.

    return 0;
}
