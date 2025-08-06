# Pengenalan Standard Template Library (STL)

Standard Template Library (STL) adalah kumpulan class dan fungsi template yang kuat dan fleksibel di C++. STL menyediakan struktur data dan algoritma yang umum digunakan, memungkinkan programmer untuk menulis kode yang lebih efisien, andal, dan mudah dipelihara. Menguasai STL adalah langkah penting untuk menjadi programmer C++ yang mahir.

## Komponen Utama STL

STL terdiri dari empat komponen utama yang saling berinteraksi:

1.  **Containers (Kontainer):** Objek yang menyimpan kumpulan data. Mereka mengelola memori untuk elemen-elemen yang disimpan.
2.  **Algorithms (Algoritma):** Fungsi yang melakukan operasi pada rentang elemen dalam kontainer (misalnya, mencari, mengurutkan, memanipulasi).
3.  **Iterators (Iterator):** Objek yang bertindak seperti pointer, memungkinkan kita untuk menelusuri (traverse) elemen-elemen dalam kontainer dan mengakses nilainya.
4.  **Functors (Fungtor) / Function Objects:** Objek yang dapat dipanggil seperti fungsi. Sering digunakan sebagai argumen untuk algoritma.

### 1. Containers (Kontainer)

Kontainer adalah class template yang mengimplementasikan struktur data yang berbeda. Mereka dapat menyimpan objek dari tipe data apa pun (berkat templates).

**Jenis-jenis Kontainer:**

-   **Sequence Containers (Kontainer Urutan):** Menyimpan elemen dalam urutan linier. Urutan elemen ditentukan oleh posisi mereka.
    -   `std::vector`: Array dinamis yang dapat mengubah ukurannya secara otomatis. Sangat serbaguna dan sering digunakan.
    -   `std::deque`: Double-ended queue. Mirip dengan vector tetapi efisien untuk penambahan/penghapusan di kedua ujung.
    -   `std::list`: Doubly linked list. Efisien untuk penambahan/penghapusan di mana saja, tetapi akses elemen lambat.
    -   `std::array` (C++11): Array ukuran tetap yang aman dan efisien, mirip dengan array C tetapi dengan fitur kontainer STL.

-   **Associative Containers (Kontainer Asosiatif):** Menyimpan elemen yang diurutkan berdasarkan kunci (key). Akses elemen sangat cepat.
    -   `std::set`: Kumpulan elemen unik yang diurutkan.
    -   `std::map`: Kumpulan pasangan kunci-nilai (key-value pairs) yang diurutkan, di mana setiap kunci unik.
    -   `std::multiset`: Mirip dengan `set`, tetapi memungkinkan elemen duplikat.
    -   `std::multimap`: Mirip dengan `map`, tetapi memungkinkan kunci duplikat.

-   **Unordered Associative Containers (Kontainer Asosiatif Tidak Berurutan) - C++11:** Menyimpan elemen dalam tabel hash. Akses elemen rata-rata sangat cepat, tetapi tidak diurutkan.
    -   `std::unordered_set`
    -   `std::unordered_map`

-   **Container Adapters (Adaptor Kontainer):** Bukan kontainer sejati, tetapi menyediakan antarmuka yang berbeda untuk kontainer yang mendasarinya.
    -   `std::stack`: LIFO (Last-In, First-Out) tumpukan.
    -   `std::queue`: FIFO (First-In, First-Out) antrian.
    -   `std::priority_queue`: Antrian di mana elemen dengan prioritas tertinggi selalu berada di depan.

### 2. Algorithms (Algoritma)

Algoritma adalah fungsi template yang melakukan operasi pada rentang elemen yang ditentukan oleh iterator. Mereka tidak beroperasi langsung pada kontainer, melainkan pada rentang yang disediakan oleh iterator.

Contoh Algoritma:
-   `std::sort`: Mengurutkan elemen dalam rentang.
-   `std::find`: Mencari elemen dalam rentang.
-   `std::copy`: Menyalin elemen dari satu rentang ke rentang lain.
-   `std::for_each`: Menerapkan fungsi ke setiap elemen dalam rentang.
-   `std::accumulate`: Menjumlahkan elemen dalam rentang.

### 3. Iterators (Iterator)

Iterator adalah konsep umum yang memungkinkan algoritma untuk bekerja dengan berbagai jenis kontainer. Mereka menyediakan cara yang seragam untuk mengakses elemen dalam kontainer, mirip dengan pointer.

Jenis-jenis Iterator:
-   **Input Iterator:** Hanya bisa membaca maju.
-   **Output Iterator:** Hanya bisa menulis maju.
-   **Forward Iterator:** Bisa membaca/menulis dan maju.
-   **Bidirectional Iterator:** Bisa membaca/menulis, maju, dan mundur.
-   **Random Access Iterator:** Bisa membaca/menulis dan bergerak secara acak (seperti pointer array).

Setiap kontainer menyediakan iterator yang sesuai dengan kemampuannya.

### 4. Functors (Fungtor) / Function Objects

Functor adalah objek dari class yang meng-override operator pemanggilan fungsi (`operator()`). Ini memungkinkan objek tersebut untuk dipanggil seperti fungsi. Functor sering digunakan sebagai argumen untuk algoritma STL untuk menyesuaikan perilakunya.

```cpp
// Contoh Functor
struct Penambah {
    int nilai;
    Penambah(int n) : nilai(n) {}
    int operator()(int x) {
        return x + nilai;
    }
};

// Penggunaan dengan algoritma (misal: std::transform)
// std::transform(vec.begin(), vec.end(), vec.begin(), Penambah(5));
```

## Manfaat Menggunakan STL

-   **Efisiensi:** Implementasi STL dioptimalkan untuk performa.
-   **Reusability:** Tidak perlu menulis ulang struktur data dan algoritma umum.
-   **Konsistensi:** Menyediakan antarmuka yang seragam.
-   **Type Safety:** Menggunakan templates memastikan keamanan tipe pada waktu kompilasi.
-   **Robustness:** Kode yang telah teruji dan andal.

Memahami dan menggunakan STL secara efektif adalah keterampilan penting yang akan sangat meningkatkan produktivitas dan kualitas kode C++ Anda.
