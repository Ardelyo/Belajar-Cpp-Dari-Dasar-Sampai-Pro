// 02_Template_Metaprogramming.cpp

#include <iostream>
#include <type_traits> // Untuk std::is_same, std::enable_if, dll.

// Template Metaprogramming (TMP) adalah teknik pemrograman di C++
// di mana komputasi dilakukan pada waktu kompilasi (compile-time)
// menggunakan fitur template bahasa. Ini berbeda dengan komputasi
// yang dilakukan pada waktu eksekusi (run-time).

// Tujuan TMP:
// - Optimasi performa: Menghitung nilai atau menghasilkan kode pada compile-time
//   menghilangkan overhead runtime.
// - Type checking dan validasi: Memastikan properti tipe pada compile-time.
// - Kode generik yang sangat fleksibel.

// --- Contoh 1: Faktorial pada Compile-Time ---
// Menggunakan template rekursif untuk menghitung faktorial.
// Setiap instansiasi template (misalnya Factorial<5>) akan dihitung
// oleh compiler.

template <int N>
struct Factorial {
    static const long long value = N * Factorial<N - 1>::value;
};

// Spesialisasi template untuk base case (Factorial<0>)
template <>
struct Factorial<0> {
    static const long long value = 1;
};

// --- Contoh 2: Compile-Time If (Conditional Compilation) ---
// Menggunakan std::enable_if dan SFINAE (Substitution Failure Is Not An Error)
// untuk mengaktifkan/menonaktifkan fungsi berdasarkan tipe data.

// Fungsi ini hanya akan tersedia jika T adalah integer
template <typename T>
typename std::enable_if<std::is_integral<T>::value, void>::type
printIfIntegral(T val) {
    std::cout << "Ini adalah integer: " << val << std::endl;
}

// Fungsi ini hanya akan tersedia jika T adalah floating point
template <typename T>
typename std::enable_if<std::is_floating_point<T>::value, void>::type
printIfFloatingPoint(T val) {
    std::cout << "Ini adalah floating point: " << val << std::endl;
}

// --- Contoh 3: Type Traits ---
// `std::type_traits` adalah kumpulan class template yang menyediakan
// informasi tentang properti tipe pada compile-time.

void checkTypeTraits() {
    std::cout << "\n--- Type Traits ---" << std::endl;

    std::cout << "Is int an integral type? " << std::boolalpha << std::is_integral<int>::value << std::endl;
    std::cout << "Is double a floating point type? " << std::is_floating_point<double>::value << std::endl;
    std::cout << "Is std::string a class? " << std::is_class<std::string>::value << std::endl;
    std::cout << "Is int same as long? " << std::is_same<int, long>::value << std::endl;
    std::cout << "Is int same as int? " << std::is_same<int, int>::value << std::endl;
}

// --- Contoh 4: Compile-Time Assertions (static_assert) ---
// Memungkinkan Anda untuk memeriksa kondisi pada compile-time.
// Jika kondisi false, kompilasi akan gagal dengan pesan error yang ditentukan.

template <typename T>
void processData(T data) {
    // Memastikan T adalah tipe integral
    static_assert(std::is_integral<T>::value, "Tipe data harus integral!");
    std::cout << "Memproses data integral: " << data << std::endl;
}

int main() {
    std::cout << "--- Faktorial Compile-Time ---" << std::endl;
    std::cout << "Faktorial 5: " << Factorial<5>::value << std::endl; // Dihitung saat kompilasi
    std::cout << "Faktorial 0: " << Factorial<0>::value << std::endl;

    std::cout << "\n--- Compile-Time If (enable_if) ---" << std::endl;
    printIfIntegral(10);
    printIfFloatingPoint(3.14);
    // printIfIntegral(3.14); // Ini akan menyebabkan error kompilasi karena tipe tidak cocok

    checkTypeTraits();

    std::cout << "\n--- Compile-Time Assertions (static_assert) ---" << std::endl;
    processData(100);
    // processData(3.14); // Ini akan menyebabkan error kompilasi karena static_assert

    // Manfaat TMP:
    // - Performa: Komputasi dilakukan sebelum runtime.
    // - Keamanan Tipe: Memastikan properti tipe pada compile-time.
    // - Kode yang lebih generik dan fleksibel.

    // Kekurangan TMP:
    // - Sintaks yang kompleks dan sulit dibaca.
    // - Pesan error kompilasi yang bisa sangat panjang dan membingungkan.
    // - Waktu kompilasi yang lebih lama.

    return 0;
}
