// 05_Inheritance.cpp

#include <iostream>
#include <string>

// Inheritance (Pewarisan) adalah salah satu pilar utama OOP.
// Ini memungkinkan sebuah class baru (derived class/child class) untuk mewarisi
// properti (data) dan perilaku (fungsi) dari class yang sudah ada (base class/parent class).
// Konsep ini mempromosikan reusability (penggunaan kembali kode) dan membentuk
// hubungan "is-a" (adalah sebuah).

// Base Class (Class Dasar)
class Hewan {
public:
    std::string nama;
    int umur;

    Hewan(std::string n, int u) : nama(n), umur(u) {
        std::cout << "Constructor Hewan dipanggil: " << nama << std::endl;
    }

    void makan() {
        std::cout << nama << " sedang makan." << std::endl;
    }

    void tidur() {
        std::cout << nama << " sedang tidur." << std::endl;
    }

    ~Hewan() {
        std::cout << "Destructor Hewan dipanggil: " << nama << std::endl;
    }
};

// Derived Class (Class Turunan)
// Sintaks: class NamaDerivedClass : access_specifier NamaBaseClass
// access_specifier bisa public, protected, atau private.
// public inheritance: public members dari base class tetap public di derived class.
//                     protected members tetap protected.
//                     private members tidak bisa diakses.

class Kucing : public Hewan {
public:
    std::string ras;

    // Constructor Derived Class
    // Harus memanggil constructor Base Class untuk menginisialisasi bagian Base Class.
    Kucing(std::string n, int u, std::string r) : Hewan(n, u), ras(r) {
        std::cout << "Constructor Kucing dipanggil: " << nama << std::endl;
    }

    void meong() {
        std::cout << nama << " si kucing ras " << ras << " sedang meong-meong." << std::endl;
    }

    // Overriding method (akan dibahas lebih lanjut di Polymorphism)
    void makan() {
        std::cout << nama << " si kucing makan ikan." << std::endl;
    }

    ~Kucing() {
        std::cout << "Destructor Kucing dipanggil: " << nama << std::endl;
    }
};

class Anjing : public Hewan {
public:
    std::string jenis;

    Anjing(std::string n, int u, std::string j) : Hewan(n, u), jenis(j) {
        std::cout << "Constructor Anjing dipanggil: " << nama << std::endl;
    }

    void gonggong() {
        std::cout << nama << " si anjing jenis " << jenis << " sedang gonggong." << std::endl;
    }

    ~Anjing() {
        std::cout << "Destructor Anjing dipanggil: " << nama << std::endl;
    }
};

int main() {
    std::cout << "--- Objek Hewan ---" << std::endl;
    Hewan hewan1("Leo", 5);
    hewan1.makan();
    hewan1.tidur();

    std::cout << "\n--- Objek Kucing ---" << std::endl;
    Kucing kucing1("Kitty", 2, "Persia");
    kucing1.makan(); // Memanggil method makan() dari class Kucing (overridden)
    kucing1.tidur(); // Memanggil method tidur() dari class Hewan (inherited)
    kucing1.meong();

    std::cout << "\n--- Objek Anjing ---" << std::endl;
    Anjing anjing1("Buddy", 3, "Golden Retriever");
    anjing1.makan(); // Memanggil method makan() dari class Hewan
    anjing1.gonggong();

    // Urutan pemanggilan Constructor dan Destructor:
    // Constructor: Base class constructor dipanggil duluan, lalu Derived class constructor.
    // Destructor: Derived class destructor dipanggil duluan, lalu Base class destructor.
    // Ini memastikan bahwa bagian dasar objek diinisialisasi sebelum bagian spesifik turunan,
    // dan dibersihkan dalam urutan terbalik.

    return 0;
}
