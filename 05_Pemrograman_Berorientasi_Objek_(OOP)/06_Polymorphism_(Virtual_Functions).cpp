// 06_Polymorphism_(Virtual_Functions).cpp

#include <iostream>
#include <string>

// Polymorphism (Polimorfisme) berarti "banyak bentuk".
// Dalam OOP, ini merujuk pada kemampuan objek untuk mengambil banyak bentuk.
// Di C++, polymorphism dicapai melalui Virtual Functions dan Inheritance.
// Ini memungkinkan kita untuk memperlakukan objek dari class turunan
// seolah-olah mereka adalah objek dari class dasar mereka.

// --- Base Class ---
class Bentuk {
public:
    std::string nama;

    Bentuk(std::string n) : nama(n) {}

    // Virtual Function:
    // Kata kunci 'virtual' di depan deklarasi fungsi di base class
    // menandakan bahwa fungsi ini dapat di-override oleh derived class.
    // Ketika fungsi virtual dipanggil melalui pointer atau referensi base class,
    // versi fungsi yang benar (dari derived class) akan dipanggil pada run-time.
    virtual void gambar() {
        std::cout << "Menggambar sebuah " << nama << std::endl;
    }

    // Destructor juga harus virtual jika class memiliki fungsi virtual.
    // Ini penting untuk memastikan destructor dari derived class dipanggil dengan benar
    // saat objek dihapus melalui pointer base class.
    virtual ~Bentuk() {
        std::cout << "Destructor Bentuk dipanggil: " << nama << std::endl;
    }
};

// --- Derived Classes ---
class Lingkaran : public Bentuk {
public:
    Lingkaran() : Bentuk("Lingkaran") {}

    // Overriding the virtual function
    // Kata kunci 'override' (C++11) bersifat opsional tetapi sangat disarankan.
    // Ini membantu compiler mendeteksi kesalahan jika Anda tidak benar-benar
    // meng-override fungsi virtual yang ada di base class.
    void gambar() override {
        std::cout << "Menggambar lingkaran dengan sempurna." << std::endl;
    }

    ~Lingkaran() override {
        std::cout << "Destructor Lingkaran dipanggil." << std::endl;
    }
};

class Persegi : public Bentuk {
public:
    Persegi() : Bentuk("Persegi") {}

    void gambar() override {
        std::cout << "Menggambar persegi dengan empat sisi sama panjang." << std::endl;
    }

    ~Persegi() override {
        std::cout << "Destructor Persegi dipanggil." << std::endl;
    }
};

class Segitiga : public Bentuk {
public:
    Segitiga() : Bentuk("Segitiga") {}

    void gambar() override {
        std::cout << "Menggambar segitiga dengan tiga sisi." << std::endl;
    }

    ~Segitiga() override {
        std::cout << "Destructor Segitiga dipanggil." << std::endl;
    }
};

// Fungsi yang menerima pointer ke Base Class
void tampilkanGambar(Bentuk* b) {
    b->gambar(); // Ini akan memanggil fungsi gambar() yang benar pada run-time
                 // berkat virtual function.
}

int main() {
    // --- Polymorphism melalui Pointer Base Class ---
    std::cout << "--- Polymorphism dengan Pointer ---" << std::endl;

    Bentuk* bentuk1 = new Lingkaran();
    Bentuk* bentuk2 = new Persegi();
    Bentuk* bentuk3 = new Segitiga();

    bentuk1->gambar(); // Output: Menggambar lingkaran dengan sempurna.
    bentuk2->gambar(); // Output: Menggambar persegi dengan empat sisi sama panjang.
    bentuk3->gambar(); // Output: Menggambar segitiga dengan tiga sisi.

    std::cout << "\n--- Polymorphism dengan Fungsi ---" << std::endl;
    tampilkanGambar(bentuk1);
    tampilkanGambar(bentuk2);
    tampilkanGambar(bentuk3);

    // Penting: Selalu gunakan delete pada pointer yang dialokasikan dengan new.
    // Karena destructor di base class adalah virtual, destructor derived class
    // akan dipanggil terlebih dahulu, lalu destructor base class.
    delete bentuk1;
    delete bentuk2;
    delete bentuk3;

    // --- Polymorphism melalui Referensi Base Class ---
    std::cout << "\n--- Polymorphism dengan Referensi ---" << std::endl;
    Lingkaran lingkaranObj;
    Persegi persegiObj;

    Bentuk& ref1 = lingkaranObj;
    Bentuk& ref2 = persegiObj;

    ref1.gambar();
    ref2.gambar();

    // Manfaat Polymorphism:
    // - Fleksibilitas: Kode dapat bekerja dengan objek dari berbagai tipe
    //   melalui antarmuka umum (base class).
    // - Ekstensibilitas: Mudah menambahkan tipe baru (derived classes)
    //   tanpa mengubah kode yang sudah ada.
    // - Kode yang lebih bersih dan mudah dipelihara.

    return 0;
}
