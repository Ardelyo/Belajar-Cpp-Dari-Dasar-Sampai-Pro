// 02_Class_dan_Object.cpp

#include <iostream>
#include <string>

// --- Definisi Class ---
// Class adalah blueprint atau cetak biru untuk membuat objek.
// Ini mendefinisikan data (member variables/attributes) dan perilaku (member functions/methods)
// yang akan dimiliki oleh objek dari class tersebut.

class Mobil {
public: // Access specifier: Anggota di bawah ini dapat diakses dari luar class.
    // Member Variables (Attributes)
    std::string merek;
    std::string model;
    int tahunProduksi;
    int kecepatan;

    // Member Functions (Methods)
    // Fungsi untuk menginisialisasi objek (bukan constructor, hanya fungsi biasa)
    void inisialisasi(std::string m, std::string mod, int tahun) {
        merek = m;
        model = mod;
        tahunProduksi = tahun;
        kecepatan = 0; // Kecepatan awal selalu 0
    }

    void akselerasi(int tambahanKecepatan) {
        kecepatan += tambahanKecepatan;
        std::cout << merek << " " << model << " berakselerasi. Kecepatan sekarang: " << kecepatan << " km/jam." << std::endl;
    }

    void rem(int penguranganKecepatan) {
        kecepatan -= penguranganKecepatan;
        if (kecepatan < 0) {
            kecepatan = 0;
        }
        std::cout << merek << " " << model << " mengerem. Kecepatan sekarang: " << kecepatan << " km/jam." << std::endl;
    }

    void tampilkanInfo() {
        std::cout << "\n--- Info Mobil --- " << std::endl;
        std::cout << "Merek: " << merek << std::endl;
        std::cout << "Model: " << model << std::endl;
        std::cout << "Tahun Produksi: " << tahunProduksi << std::endl;
        std::cout << "Kecepatan: " << kecepatan << " km/jam" << std::endl;
    }
};

int main() {
    // --- Membuat Objek (Instansiasi Class) ---
    // Objek adalah instance (wujud nyata) dari sebuah class.
    // Ketika Anda membuat objek, memori dialokasikan untuk menyimpan data objek tersebut.

    // Membuat objek 'mobilSaya' dari class 'Mobil'
    Mobil mobilSaya;

    // Mengakses Member (Data dan Fungsi)
    // Menggunakan operator dot (.) untuk mengakses member dari objek.

    // Menginisialisasi data objek
    mobilSaya.inisialisasi("Toyota", "Camry", 2020);

    // Memanggil fungsi anggota
    mobilSaya.tampilkanInfo();

    mobilSaya.akselerasi(50);
    mobilSaya.akselerasi(30);
    mobilSaya.rem(20);
    mobilSaya.tampilkanInfo();

    // Membuat objek kedua
    Mobil mobilLain;
    mobilLain.inisialisasi("Honda", "Civic", 2022);
    mobilLain.akselerasi(70);
    mobilLain.tampilkanInfo();

    // Setiap objek memiliki salinan datanya sendiri.
    // Perubahan pada mobilSaya tidak mempengaruhi mobilLain.
    std::cout << "\nKecepatan mobilSaya: " << mobilSaya.kecepatan << std::endl;
    std::cout << "Kecepatan mobilLain: " << mobilLain.kecepatan << std::endl;

    return 0;
}
