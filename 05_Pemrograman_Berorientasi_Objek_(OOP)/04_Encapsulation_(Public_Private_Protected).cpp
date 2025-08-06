// 04_Encapsulation_(Public_Private_Protected).cpp

#include <iostream>
#include <string>

// Encapsulation adalah salah satu pilar utama OOP.
// Ini adalah konsep membungkus data (member variables) dan fungsi (member functions)
// yang beroperasi pada data tersebut ke dalam satu unit (class).
// Tujuan utamanya adalah untuk menyembunyikan detail implementasi internal
// dari dunia luar dan hanya mengekspos antarmuka yang diperlukan.

// Ini dicapai melalui Access Specifiers:
// 1. public: Anggota dapat diakses dari mana saja (di dalam dan di luar class).
// 2. private: Anggota hanya dapat diakses dari dalam class itu sendiri.
// 3. protected: Anggota dapat diakses dari dalam class itu sendiri dan dari class turunannya.

class Karyawan {
private: // Data anggota biasanya dibuat private untuk encapsulation
    std::string nama;
    int idKaryawan;
    double gaji;

public: // Fungsi anggota (methods) yang menyediakan antarmuka publik
    // Constructor
    Karyawan(std::string n, int id, double g) {
        nama = n;
        idKaryawan = id;
        // Validasi gaji saat inisialisasi
        if (g >= 0) {
            gaji = g;
        } else {
            std::cout << "Gaji tidak boleh negatif. Mengatur gaji ke 0." << std::endl;
            gaji = 0;
        }
    }

    // Getter methods (Accessor methods) - untuk membaca nilai private members
    std::string getNama() {
        return nama;
    }

    int getIdKaryawan() {
        return idKaryawan;
    }

    double getGaji() {
        return gaji;
    }

    // Setter methods (Mutator methods) - untuk mengubah nilai private members
    // Seringkali menyertakan validasi untuk memastikan data tetap konsisten.
    void setGaji(double g) {
        if (g >= 0) {
            gaji = g;
            std::cout << "Gaji " << nama << " berhasil diupdate menjadi " << gaji << std::endl;
        } else {
            std::cout << "Gagal update gaji: Gaji tidak boleh negatif." << std::endl;
        }
    }

    void tampilkanInfo() {
        std::cout << "Nama: " << nama << ", ID: " << idKaryawan << ", Gaji: " << gaji << std::endl;
    }
};

// Contoh penggunaan 'protected' (akan lebih jelas di topik Inheritance)
class Manajer : public Karyawan {
protected: // Anggota protected dapat diakses oleh class turunan
    std::string departemen;

public:
    Manajer(std::string n, int id, double g, std::string dep) :
        Karyawan(n, id, g), departemen(dep) {}

    void tampilkanInfoManajer() {
        // Bisa mengakses getNama() dari base class Karyawan
        std::cout << "Manajer: " << getNama() << ", Departemen: " << departemen << std::endl;
        // Jika nama, idKaryawan, gaji di Karyawan adalah protected, Manajer bisa mengaksesnya langsung.
        // Contoh: std::cout << "Gaji: " << gaji << std::endl; // Jika gaji protected
    }
};

int main() {
    Karyawan k1("Budi", 101, 5000000);
    k1.tampilkanInfo();

    // Mengakses public members
    std::cout << "Nama Karyawan: " << k1.getNama() << std::endl;

    // Mencoba mengakses private member (akan error kompilasi)
    // std::cout << k1.gaji; // ERROR: 'gaji' is private

    // Mengubah gaji menggunakan setter
    k1.setGaji(5500000);
    k1.tampilkanInfo();

    k1.setGaji(-1000000); // Mencoba set gaji negatif
    k1.tampilkanInfo();

    Manajer m1("Citra", 201, 8000000, "Pemasaran");
    m1.tampilkanInfoManajer();

    // Manfaat Encapsulation:
    // 1. Data Hiding: Melindungi data internal dari akses atau modifikasi yang tidak sah.
    // 2. Kontrol: Memungkinkan kontrol penuh atas bagaimana data diakses dan dimodifikasi
    //    melalui getter dan setter (misalnya, validasi input).
    // 3. Fleksibilitas: Implementasi internal class dapat diubah tanpa mempengaruhi
    //    kode yang menggunakan class tersebut, selama antarmuka publik tetap sama.
    // 4. Modularitas: Membuat kode lebih mudah dipahami, di-debug, dan dipelihara.

    return 0;
}
