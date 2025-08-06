// 04_Namespaces.cpp

#include <iostream>
#include <string>

// Namespaces adalah mekanisme di C++ untuk mengorganisir kode
// dan mencegah konflik nama (name collisions) antara entitas
// (variabel, fungsi, class) yang memiliki nama yang sama tetapi
// didefinisikan di lokasi yang berbeda.

// --- Contoh 1: Namespace Sederhana ---
namespace AplikasiSaya {
    int versi = 1;
    void tampilkanPesan() {
        std::cout << "Pesan dari AplikasiSaya." << std::endl;
    }

    class Pengguna {
    public:
        std::string nama;
        Pengguna(std::string n) : nama(n) {}
        void sapa() {
            std::cout << "Halo, " << nama << " dari AplikasiSaya." << std::endl;
        }
    };
}

// --- Contoh 2: Namespace Bersarang (Nested Namespaces) ---
namespace Jaringan {
    namespace Protokol {
        void kirimData() {
            std::cout << "Mengirim data melalui protokol jaringan." << std::endl;
        }
    }
    namespace Keamanan {
        void enkripsi() {
            std::cout << "Melakukan enkripsi data." << std::endl;
        }
    }
}

// --- Contoh 3: Namespace Anonim (Unnamed/Anonymous Namespace) ---
// Digunakan untuk membuat entitas yang hanya terlihat di dalam file kompilasi saat ini.
// Mirip dengan 'static' untuk variabel global atau fungsi.
namespace {
    int counterInternal = 0;
    void fungsiInternal() {
        std::cout << "Ini adalah fungsi internal file ini saja." << std::endl;
    }
}

int main() {
    // --- Mengakses Anggota Namespace ---

    // 1. Menggunakan Scope Resolution Operator (::)
    // Ini adalah cara paling aman dan eksplisit.
    std::cout << "--- Mengakses Anggota Namespace dengan :: ---" << std::endl;
    std::cout << "Versi AplikasiSaya: " << AplikasiSaya::versi << std::endl;
    AplikasiSaya::tampilkanPesan();

    AplikasiSaya::Pengguna user1("Budi");
    user1.sapa();

    Jaringan::Protokol::kirimData();
    Jaringan::Keamanan::enkripsi();

    // 2. Menggunakan Deklarasi 'using' (using declaration)
    // Memungkinkan Anda untuk menggunakan nama anggota namespace tanpa kualifikasi.
    std::cout << "\n--- Mengakses Anggota Namespace dengan using declaration ---" << std::endl;
    using AplikasiSaya::versi;
    using AplikasiSaya::tampilkanPesan;

    std::cout << "Versi: " << versi << std::endl; // Tidak perlu AplikasiSaya::
    tampilkanPesan(); // Tidak perlu AplikasiSaya::

    // 3. Menggunakan Direktif 'using' (using directive)
    // Mengimpor semua nama dari namespace ke scope saat ini.
    // Ini bisa menyebabkan konflik nama jika ada nama yang sama di scope lain.
    std::cout << "\n--- Mengakses Anggota Namespace dengan using directive ---" << std::endl;
    using namespace AplikasiSaya; // Hati-hati dengan ini di file header atau scope global!

    std::cout << "Versi (setelah using directive): " << versi << std::endl;
    tampilkanPesan();

    // Contoh konflik nama jika ada variabel 'versi' di main()
    // int versi = 5; // Ini akan menyebabkan error jika 'using namespace AplikasiSaya;' aktif

    // Mengakses namespace anonim
    std::cout << "\n--- Namespace Anonim ---" << std::endl;
    counterInternal++;
    fungsiInternal();
    std::cout << "Counter internal: " << counterInternal << std::endl;

    // --- Namespace Standar (std) ---
    // Sebagian besar fitur Standard Library C++ (cout, cin, string, vector, dll.)
    // berada di dalam namespace `std`.
    // Itulah mengapa kita sering melihat `std::cout` atau `using namespace std;`.
    // `using namespace std;` sering digunakan dalam contoh-contoh sederhana
    // tetapi tidak disarankan dalam proyek besar karena dapat menyebabkan konflik nama.

    return 0;
}
