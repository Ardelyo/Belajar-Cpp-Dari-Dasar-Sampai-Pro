// 02_Operator.cpp

#include <iostream>
#include <iomanip> // Diperlukan untuk std::boolalpha

int main() {
    int a = 10;
    int b = 3;
    int hasil;

    // 1. Operator Aritmatika (Arithmetic Operators)
    std::cout << "--- Operator Aritmatika ---" << std::endl;
    
    // Penjumlahan
    hasil = a + b;
    std::cout << a << " + " << b << " = " << hasil << std::endl;

    // Pengurangan
    hasil = a - b;
    std::cout << a << " - " << b << " = " << hasil << std::endl;

    // Perkalian
    hasil = a * b;
    std::cout << a << " * " << b << " = " << hasil << std::endl;

    // Pembagian (integer division)
    // Hasilnya akan menjadi integer, bagian desimal dihilangkan.
    hasil = a / b;
    std::cout << a << " / " << b << " = " << hasil << std::endl;

    // Modulo (sisa bagi)
    hasil = a % b;
    std::cout << a << " % " << b << " = " << hasil << std::endl;

    // Untuk mendapatkan hasil pembagian desimal, salah satu operand harus float/double
    double c = 10.0;
    double d = 3.0;
    double hasil_double = c / d;
    std::cout << c << " / " << d << " = " << hasil_double << std::endl;


    // 2. Operator Penugasan (Assignment Operators)
    std::cout << "\n--- Operator Penugasan ---" << std::endl;
    int x = 5;
    std::cout << "Nilai awal x: " << x << std::endl;
    
    x += 3; // sama dengan x = x + 3;
    std::cout << "Setelah x += 3: " << x << std::endl;

    x -= 2; // sama dengan x = x - 2;
    std::cout << "Setelah x -= 2: " << x << std::endl;

    x *= 4; // sama dengan x = x * 4;
    std::cout << "Setelah x *= 4: " << x << std::endl;

    x /= 3; // sama dengan x = x / 3;
    std::cout << "Setelah x /= 3: " << x << std::endl;

    x %= 3; // sama dengan x = x % 3;
    std::cout << "Setelah x %= 3: " << x << std::endl;


    // 3. Operator Perbandingan (Relational/Comparison Operators)
    // Menghasilkan nilai boolean (true atau false, yang direpresentasikan sebagai 1 atau 0)
    std::cout << "\n--- Operator Perbandingan ---" << std::endl;
    int p = 7;
    int q = 7;
    int r = 9;

    std::cout << std::boolalpha; // Mencetak "true" atau "false" bukan 1 atau 0
    std::cout << p << " == " << q << " -> " << (p == q) << std::endl;
    std::cout << p << " != " << r << " -> " << (p != r) << std::endl;
    std::cout << p << " > " << r << " -> " << (p > r) << std::endl;
    std::cout << p << " < " << r << " -> " << (p < r) << std::endl;
    std::cout << p << " >= " << q << " -> " << (p >= q) << std::endl;
    std::cout << p << " <= " << r << " -> " << (p <= r) << std::endl;


    // 4. Operator Logika (Logical Operators)
    std::cout << "\n--- Operator Logika ---" << std::endl;
    bool kondisi1 = true;
    bool kondisi2 = false;

    // AND (&&): true jika kedua kondisi true
    std::cout << "kondisi1 && kondisi2 -> " << (kondisi1 && kondisi2) << std::endl;
    std::cout << "kondisi1 && true -> " << (kondisi1 && true) << std::endl;

    // OR (||): true jika salah satu kondisi true
    std::cout << "kondisi1 || kondisi2 -> " << (kondisi1 || kondisi2) << std::endl;
    std::cout << "false || kondisi2 -> " << (false || kondisi2) << std::endl;

    // NOT (!): membalik nilai boolean
    std::cout << "!kondisi1 -> " << (!kondisi1) << std::endl;
    std::cout << "!kondisi2 -> " << (!kondisi2) << std::endl;


    // 5. Operator Increment dan Decrement
    std::cout << "\n--- Operator Increment/Decrement ---" << std::endl;
    int i = 10;
    std::cout << "Nilai awal i: " << i << std::endl;

    // Post-increment: nilai i digunakan dulu, baru ditambah 1
    std::cout << "i++: " << i++ << std::endl;
    std::cout << "Nilai i sekarang: " << i << std::endl;

    // Pre-increment: nilai i ditambah 1 dulu, baru digunakan
    int j = 10;
    std::cout << "Nilai awal j: " << j << std::endl;
    std::cout << "++j: " << ++j << std::endl;
    std::cout << "Nilai j sekarang: " << j << std::endl;

    // Hal yang sama berlaku untuk decrement (--i dan i--)
    int k = 5;
    std::cout << "Nilai awal k: " << k << std::endl;
    std::cout << "k--: " << k-- << std::endl; // 5
    std::cout << "--k: " << --k << std::endl; // 3

    return 0;
}
