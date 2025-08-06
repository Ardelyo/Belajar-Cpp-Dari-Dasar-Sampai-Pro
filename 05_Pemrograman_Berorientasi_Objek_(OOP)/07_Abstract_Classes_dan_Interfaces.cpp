// 07_Abstract_Classes_dan_Interfaces.cpp

#include <iostream>
#include <string>
#include <vector>

// --- Abstract Class ---
// Sebuah class menjadi abstract jika memiliki setidaknya satu pure virtual function.
// Pure virtual function dideklarasikan dengan `= 0;` di akhir deklarasinya.
// Abstract class tidak dapat di-instansiasi (Anda tidak bisa membuat objek langsung dari abstract class).
// Tujuannya adalah untuk menyediakan antarmuka umum untuk class-class turunannya
// dan memaksa class turunan untuk mengimplementasikan pure virtual function tersebut.

class BentukGeometri { // Ini adalah Abstract Class
public:
    std::string nama;

    BentukGeometri(std::string n) : nama(n) {}

    // Pure Virtual Function
    // Class turunan HARUS mengimplementasikan fungsi ini.
    virtual double hitungLuas() = 0;

    // Fungsi virtual biasa (bisa di-override, tapi tidak wajib)
    virtual void tampilkanInfo() {
        std::cout << "Ini adalah bentuk geometri: " << nama << std::endl;
    }

    // Destructor virtual sangat penting untuk abstract class
    virtual ~BentukGeometri() {
        std::cout << "Destructor BentukGeometri dipanggil." << std::endl;
    }
};

class Lingkaran : public BentukGeometri {
private:
    double radius;
public:
    Lingkaran(double r) : BentukGeometri("Lingkaran"), radius(r) {}

    // Implementasi pure virtual function dari base class
    double hitungLuas() override {
        return 3.14159 * radius * radius;
    }

    void tampilkanInfo() override {
        std::cout << "Lingkaran dengan radius " << radius << std::endl;
    }

    ~Lingkaran() override {
        std::cout << "Destructor Lingkaran dipanggil." << std::endl;
    }
};

class PersegiPanjang : public BentukGeometri {
private:
    double panjang;
    double lebar;
public:
    PersegiPanjang(double p, double l) : BentukGeometri("Persegi Panjang"), panjang(p), lebar(l) {}

    double hitungLuas() override {
        return panjang * lebar;
    }

    void tampilkanInfo() override {
        std::cout << "Persegi Panjang dengan panjang " << panjang << " dan lebar " << lebar << std::endl;
    }

    ~PersegiPanjang() override {
        std::cout << "Destructor PersegiPanjang dipanggil." << std::endl;
    }
};

// --- Interface (Konsep di C++) ---
// Di C++, tidak ada keyword 'interface' seperti di Java atau C#.
// Sebuah interface di C++ direpresentasikan sebagai abstract class
// yang HANYA memiliki pure virtual functions dan tidak memiliki data anggota.
// Tujuannya adalah untuk mendefinisikan kontrak perilaku.

class DapatBergerak { // Ini adalah Interface (secara konseptual)
public:
    virtual void bergerak() = 0;
    virtual void berhenti() = 0;
    virtual ~DapatBergerak() {}
};

class Mobil : public DapatBergerak {
public:
    void bergerak() override {
        std::cout << "Mobil bergerak di jalan." << std::endl;
    }
    void berhenti() override {
        std::cout << "Mobil berhenti." << std::endl;
    }
    ~Mobil() override {
        std::cout << "Destructor Mobil dipanggil." << std::endl;
    }
};

class Burung : public DapatBergerak {
public:
    void bergerak() override {
        std::cout << "Burung terbang di udara." << std::endl;
    }
    void berhenti() override {
        std::cout << "Burung hinggap." << std::endl;
    }
    ~Burung() override {
        std::cout << "Destructor Burung dipanggil." << std::endl;
    }
};

int main() {
    std::cout << "--- Penggunaan Abstract Class ---" << std::endl;
    // BentukGeometri b; // ERROR: Tidak bisa membuat objek dari abstract class

    Lingkaran lingkaran(5.0);
    PersegiPanjang persegi(4.0, 6.0);

    lingkaran.tampilkanInfo();
    std::cout << "Luas Lingkaran: " << lingkaran.hitungLuas() << std::endl;

    persegi.tampilkanInfo();
    std::cout << "Luas Persegi Panjang: " << persegi.hitungLuas() << std::endl;

    // Kita bisa menggunakan pointer/referensi ke abstract class
    // untuk mencapai polymorphism.
    std::vector<BentukGeometri*> daftarBentuk;
    daftarBentuk.push_back(new Lingkaran(7.0));
    daftarBentuk.push_back(new PersegiPanjang(3.0, 8.0));

    std::cout << "\n--- Daftar Bentuk Geometri ---" << std::endl;
    for (BentukGeometri* b : daftarBentuk) {
        b->tampilkanInfo();
        std::cout << "Luas: " << b->hitungLuas() << std::endl;
    }

    // Jangan lupa membersihkan memori
    for (BentukGeometri* b : daftarBentuk) {
        delete b;
    }
    daftarBentuk.clear();

    std::cout << "\n--- Penggunaan Interface (Konseptual) ---" << std::endl;
    Mobil mobilSaya;
    Burung burungSaya;

    mobilSaya.bergerak();
    mobilSaya.berhenti();

    burungSaya.bergerak();
    burungSaya.berhenti();

    // Kita juga bisa menggunakan pointer/referensi ke interface
    std::vector<DapatBergerak*> daftarObjekBergerak;
    daftarObjekBergerak.push_back(new Mobil());
    daftarObjekBergerak.push_back(new Burung());

    std::cout << "\n--- Daftar Objek yang Dapat Bergerak ---" << std::endl;
    for (DapatBergerak* obj : daftarObjekBergerak) {
        obj->bergerak();
    }

    for (DapatBergerak* obj : daftarObjekBergerak) {
        delete obj;
    }
    daftarObjekBergerak.clear();

    return 0;
}
