// 03_Constructor_dan_Destructor.cpp

#include <iostream>
#include <string>

// --- Constructor ---
// Constructor adalah fungsi anggota khusus yang secara otomatis dipanggil
// saat sebuah objek dari class dibuat (di-instansiasi).
// Tujuannya adalah untuk menginisialisasi objek ke keadaan yang valid.
// Ciri-ciri Constructor:
// - Nama sama dengan nama class.
// - Tidak memiliki tipe kembalian (bahkan void).
// - Tidak bisa dipanggil secara eksplisit oleh programmer (dipanggil otomatis).

class Mahasiswa {
public:
    std::string nama;
    int umur;
    std::string jurusan;

    // 1. Default Constructor (tanpa parameter)
    // Dipanggil jika objek dibuat tanpa argumen.
    Mahasiswa() {
        nama = "Tidak Diketahui";
        umur = 0;
        jurusan = "Belum Ditentukan";
        std::cout << "Default Constructor dipanggil untuk " << nama << std::endl;
    }

    // 2. Parameterized Constructor (dengan parameter)
    // Memungkinkan inisialisasi objek dengan nilai-nilai tertentu saat dibuat.
    Mahasiswa(std::string n, int u, std::string j) {
        nama = n;
        umur = u;
        jurusan = j;
        std::cout << "Parameterized Constructor dipanggil untuk " << nama << std::endl;
    }

    // 3. Constructor Overloading
    // Anda bisa memiliki beberapa constructor dengan daftar parameter yang berbeda.
    Mahasiswa(std::string n, int u) {
        nama = n;
        umur = u;
        jurusan = "Belum Ditentukan"; // Nilai default jika jurusan tidak diberikan
        std::cout << "Parameterized Constructor (nama, umur) dipanggil untuk " << nama << std::endl;
    }

    // Member function untuk menampilkan info
    void tampilkanInfo() {
        std::cout << "Nama: " << nama << ", Umur: " << umur << ", Jurusan: " << jurusan << std::endl;
    }

    // --- Destructor ---
    // Destructor adalah fungsi anggota khusus yang secara otomatis dipanggil
    // saat sebuah objek dihancurkan (keluar dari scope, atau dihapus secara eksplisit).
    // Tujuannya adalah untuk membersihkan sumber daya yang dialokasikan oleh objek
    // (misalnya, memori dinamis, file yang dibuka, koneksi database).
    // Ciri-ciri Destructor:
    // - Nama sama dengan nama class, diawali dengan tilde (~).
    // - Tidak memiliki tipe kembalian (bahkan void).
    // - Tidak memiliki parameter.
    // - Hanya boleh ada satu destructor per class.
    ~Mahasiswa() {
        std::cout << "Destructor dipanggil untuk " << nama << std::endl;
    }
};

int main() {
    std::cout << "--- Membuat Objek ---" << std::endl;

    // Memanggil Default Constructor
    Mahasiswa mhs1;
    mhs1.tampilkanInfo();

    // Memanggil Parameterized Constructor (nama, umur, jurusan)
    Mahasiswa mhs2("Budi Santoso", 20, "Teknik Informatika");
    mhs2.tampilkanInfo();

    // Memanggil Parameterized Constructor (nama, umur)
    Mahasiswa mhs3("Citra Dewi", 22);
    mhs3.tampilkanInfo();

    std::cout << "\n--- Objek di dalam blok scope ---" << std::endl;
    {
        Mahasiswa mhs4("Dedi Kurniawan", 19, "Sistem Informasi");
        mhs4.tampilkanInfo();
        // Destructor untuk mhs4 akan dipanggil di sini saat keluar dari blok scope.
    }
    std::cout << "Keluar dari blok scope." << std::endl;

    std::cout << "\n--- Objek yang dialokasikan secara dinamis ---" << std::endl;
    // Untuk objek yang dialokasikan dengan 'new', destructor dipanggil saat 'delete'.
    Mahasiswa* mhsPtr = new Mahasiswa("Eka Putri", 21, "Desain Komunikasi Visual");
    mhsPtr->tampilkanInfo();
    // Destructor tidak akan dipanggil sampai kita secara eksplisit memanggil delete.
    delete mhsPtr;
    mhsPtr = nullptr; // Praktik baik

    std::cout << "\n--- Akhir program ---" << std::endl;
    // Destructor untuk mhs1, mhs2, mhs3 akan dipanggil di sini
    // saat fungsi main berakhir.

    return 0;
}
