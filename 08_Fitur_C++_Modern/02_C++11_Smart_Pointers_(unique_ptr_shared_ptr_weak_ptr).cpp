// 02_C++11_Smart_Pointers_(unique_ptr_shared_ptr_weak_ptr).cpp

#include <iostream>
#include <memory> // Untuk std::unique_ptr, std::shared_ptr, std::weak_ptr
#include <vector>
#include <string>

// Smart Pointers adalah class template yang membungkus raw pointer C++.
// Mereka mengelola memori secara otomatis, membantu mencegah memory leaks
// dan masalah dangling pointers. Ini adalah bagian dari konsep RAII
// (Resource Acquisition Is Initialization).

// --- 1. std::unique_ptr ---
// - Memiliki kepemilikan eksklusif atas objek yang ditunjuknya.
// - Tidak bisa disalin (copy), hanya bisa dipindahkan (move).
// - Objek yang ditunjuk akan dihapus secara otomatis ketika unique_ptr keluar dari scope.

class SumberDaya {
public:
    std::string nama;
    SumberDaya(std::string n) : nama(n) {
        std::cout << "SumberDaya " << nama << " dibuat." << std::endl;
    }
    ~SumberDaya() {
        std::cout << "SumberDaya " << nama << " dihancurkan." << std::endl;
    }
    void gunakan() {
        std::cout << "Menggunakan sumber daya: " << nama << std::endl;
    }
};

void fungsiDenganUniquePtr() {
    std::cout << "\n--- std::unique_ptr ---" << std::endl;
    // Membuat unique_ptr
    // Cara terbaik: std::make_unique (C++14)
    auto ptr1 = std::make_unique<SumberDaya>("File Log");
    ptr1->gunakan();

    // Memindahkan kepemilikan
    std::unique_ptr<SumberDaya> ptr2 = std::move(ptr1);
    ptr2->gunakan();

    if (ptr1 == nullptr) {
        std::cout << "ptr1 sekarang null setelah dipindahkan." << std::endl;
    }
    // Ketika ptr2 keluar dari scope, SumberDaya "File Log" akan dihancurkan.
}

// --- 2. std::shared_ptr ---
// - Memiliki kepemilikan bersama (shared ownership) atas objek.
// - Menggunakan reference counting: objek akan dihapus ketika jumlah shared_ptr
//   yang menunjuknya menjadi nol.
// - Bisa disalin (copy).

void fungsiDenganSharedPtr() {
    std::cout << "\n--- std::shared_ptr ---" << std::endl;
    // Membuat shared_ptr
    // Cara terbaik: std::make_shared (C++11)
    auto s_ptr1 = std::make_shared<SumberDaya>("Koneksi Database");
    s_ptr1->gunakan();
    std::cout << "Jumlah referensi s_ptr1: " << s_ptr1.use_count() << std::endl;

    // Menyalin shared_ptr
    std::shared_ptr<SumberDaya> s_ptr2 = s_ptr1;
    s_ptr2->gunakan();
    std::cout << "Jumlah referensi s_ptr1: " << s_ptr1.use_count() << std::endl;
    std::cout << "Jumlah referensi s_ptr2: " << s_ptr2.use_count() << std::endl;

    {
        std::shared_ptr<SumberDaya> s_ptr3 = s_ptr1;
        std::cout << "Jumlah referensi s_ptr1 (dalam scope): " << s_ptr1.use_count() << std::endl;
    }
    std::cout << "Jumlah referensi s_ptr1 (setelah scope): " << s_ptr1.use_count() << std::endl;
    // Ketika s_ptr1 dan s_ptr2 keluar dari scope, SumberDaya "Koneksi Database" akan dihancurkan.
}

// --- 3. std::weak_ptr ---
// - Tidak memiliki kepemilikan atas objek.
// - Digunakan untuk memecahkan masalah circular reference (referensi melingkar)
//   antara shared_ptr yang dapat menyebabkan memory leak.
// - Tidak menambah reference count.
// - Harus dikonversi ke shared_ptr sebelum dapat digunakan (melalui method `lock()`).

class Node {
public:
    std::string nama;
    std::shared_ptr<Node> next;
    std::weak_ptr<Node> prev; // Menggunakan weak_ptr untuk prev

    Node(std::string n) : nama(n) {
        std::cout << "Node " << nama << " dibuat." << std::endl;
    }
    ~Node() {
        std::cout << "Node " << nama << " dihancurkan." << std::endl;
    }
};

void fungsiDenganWeakPtr() {
    std::cout << "\n--- std::weak_ptr ---" << std::endl;

    std::shared_ptr<Node> nodeA = std::make_shared<Node>("A");
    std::shared_ptr<Node> nodeB = std::make_shared<Node>("B");

    nodeA->next = nodeB; // A menunjuk B (shared_ptr)
    nodeB->prev = nodeA; // B menunjuk A (weak_ptr)

    std::cout << "Ref count Node A: " << nodeA.use_count() << std::endl; // Output: 1 (hanya nodeA)
    std::cout << "Ref count Node B: " << nodeB.use_count() << std::endl; // Output: 1 (hanya nodeB)

    // Mengakses objek melalui weak_ptr
    if (auto sharedNodeA = nodeB->prev.lock()) { // Mengkonversi weak_ptr ke shared_ptr
        std::cout << "Node B menunjuk kembali ke Node: " << sharedNodeA->nama << std::endl;
    }

    // Ketika nodeA dan nodeB keluar dari scope, mereka akan dihancurkan dengan benar
    // karena tidak ada circular reference yang mencegah reference count mencapai nol.
}

int main() {
    fungsiDenganUniquePtr();
    fungsiDenganSharedPtr();
    fungsiDenganWeakPtr();

    std::cout << "\nProgram selesai." << std::endl;
    // Perhatikan urutan destructor dipanggil secara otomatis.

    return 0;
}
