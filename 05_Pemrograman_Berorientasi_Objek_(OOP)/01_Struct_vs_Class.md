# Struct vs Class di C++

Di C++, baik `struct` maupun `class` digunakan untuk mendefinisikan tipe data buatan pengguna (user-defined types) yang dapat mengelompokkan data (anggota data/member variables) dan fungsi (anggota fungsi/member functions) menjadi satu unit logis. Meskipun sangat mirip, ada perbedaan fundamental yang penting untuk dipahami, terutama terkait dengan *access specifier* default.

## Struct (Struktur)

Secara historis, `struct` berasal dari bahasa C, di mana ia hanya bisa mengelompokkan data. Di C++, fungsionalitasnya diperluas sehingga bisa juga memiliki fungsi anggota.

**Ciri Khas `struct`:**

1.  **Default Access Specifier:** Anggota (data dan fungsi) dari `struct` secara default memiliki akses **`public`**.
2.  **Default Inheritance:** Pewarisan (inheritance) dari `struct` secara default adalah **`public`**.

**Kapan Menggunakan `struct`?**

`struct` umumnya digunakan untuk mendefinisikan tipe data yang tujuan utamanya adalah mengelompokkan data, dan fungsi-fungsi yang terkait dengannya bersifat sederhana atau hanya bertindak sebagai *utility* untuk data tersebut. Seringkali digunakan untuk *Plain Old Data (POD)* structures, yaitu struktur yang hanya berisi data dan tidak memiliki konstruktor, destruktor, atau fungsi virtual.

**Contoh `struct`:**

```cpp
struct Point {
    int x; // Default: public
    int y; // Default: public

    void print() { // Default: public
        // Fungsi anggota
        std::cout << "(" << x << ", " << y << ")" << std::endl;
    }
};

// Penggunaan:
Point p1;
p1.x = 10;
p1.y = 20;
p1.print(); // Output: (10, 20)
```

## Class (Kelas)

`class` adalah konsep inti dari Pemrograman Berorientasi Objek (OOP) di C++. Ia dirancang untuk mengimplementasikan konsep *encapsulation*, di mana data dan fungsi yang beroperasi pada data tersebut dibungkus menjadi satu unit, dan akses ke data seringkali dibatasi.

**Ciri Khas `class`:**

1.  **Default Access Specifier:** Anggota (data dan fungsi) dari `class` secara default memiliki akses **`private`**.
2.  **Default Inheritance:** Pewarisan (inheritance) dari `class` secara default adalah **`private`**.

**Kapan Menggunakan `class`?**

`class` adalah pilihan yang lebih umum dan disarankan untuk mendefinisikan objek yang memiliki perilaku (fungsi) dan data, terutama ketika Anda ingin menerapkan prinsip *information hiding* (menyembunyikan detail implementasi internal) dan *encapsulation*. Ini adalah fondasi untuk membangun sistem yang kompleks dan terstruktur dengan baik.

**Contoh `class`:**

```cpp
class Rectangle {
    int width;  // Default: private
    int height; // Default: private

public: // Anggota setelah ini akan public
    void setDimensions(int w, int h) {
        width = w;
        height = h;
    }

    int getArea() {
        return width * height;
    }
};

// Penggunaan:
Rectangle rect1;
// rect1.width = 10; // ERROR: 'width' is private
rect1.setDimensions(10, 5);
std::cout << "Area: " << rect1.getArea() << std::endl; // Output: Area: 50
```

## Perbandingan Singkat

| Fitur                  | `struct`                               | `class`                                |
| :--------------------- | :------------------------------------- | :------------------------------------- |
| **Default Access**     | `public`                               | `private`                              |
| **Default Inheritance**| `public`                               | `private`                              |
| **Penggunaan Umum**    | Mengelompokkan data (POD), data-centric| Objek dengan perilaku, encapsulation, OOP |

## Kesimpulan

Secara teknis, Anda bisa menggunakan `struct` untuk melakukan semua yang bisa dilakukan `class` (dan sebaliknya) dengan secara eksplisit menentukan *access specifier* (`public`, `private`, `protected`).

Namun, konvensi dan niat adalah kuncinya:

-   Gunakan **`struct`** ketika Anda hanya mengelompokkan data dan ingin semua anggotanya dapat diakses secara langsung (public) secara default, atau ketika Anda membuat tipe data yang mirip dengan struktur data C.
-   Gunakan **`class`** ketika Anda mendefinisikan objek yang memiliki perilaku dan Anda ingin menerapkan prinsip *encapsulation* (menyembunyikan detail implementasi) dengan membuat anggota data menjadi `private` secara default.

Mematuhi konvensi ini akan membuat kode Anda lebih mudah dipahami oleh programmer C++ lainnya.
