// 05_Array_Multidimensi.cpp

#include <iostream>

int main() {
    // Array multidimensi adalah "array dari array".
    // Array dua dimensi adalah yang paling umum, sering digunakan untuk merepresentasikan
    // matriks, grid, atau tabel.

    // --- Array Dua Dimensi ---

    // Deklarasi dan Inisialisasi
    // Sintaks: tipe_data nama_array[jumlah_baris][jumlah_kolom];

    // Contoh: Matriks 2x3 (2 baris, 3 kolom)
    int matriks[2][3] = {
        {1, 2, 3},  // Baris pertama (indeks 0)
        {4, 5, 6}   // Baris kedua (indeks 1)
    };

    // Anda juga bisa menginisialisasi dalam satu baris, tapi kurang terbaca
    // int matriks[2][3] = {1, 2, 3, 4, 5, 6};

    // Mengakses Elemen
    // Diperlukan dua indeks: nama_array[indeks_baris][indeks_kolom]
    std::cout << "--- Mengakses Elemen Array 2D ---" << std::endl;
    std::cout << "Elemen di baris 0, kolom 1: " << matriks[0][1] << std::endl; // Output: 2
    std::cout << "Elemen di baris 1, kolom 2: " << matriks[1][2] << std::endl; // Output: 6

    // Mengubah Elemen
    matriks[0][0] = 10;
    std::cout << "Elemen baru di baris 0, kolom 0: " << matriks[0][0] << std::endl; // Output: 10

    // Iterasi pada Array Dua Dimensi menggunakan Nested Loop
    std::cout << "\n--- Mencetak Seluruh Matriks ---" << std::endl;

    int baris = 2;
    int kolom = 3;

    for (int i = 0; i < baris; i++) { // Loop untuk setiap baris
        for (int j = 0; j < kolom; j++) { // Loop untuk setiap kolom di baris i
            std::cout << matriks[i][j] << "\t"; // \t untuk tab agar rapi
        }
        std::cout << std::endl; // Pindah baris setelah satu baris selesai dicetak
    }

    // --- Array Tiga Dimensi ---
    // Jarang digunakan, tapi bisa dibayangkan sebagai "kubus" data atau
    // beberapa tabel 2D yang ditumpuk.

    // Deklarasi: tipe_data nama[planes][rows][cols];
    // Contoh: Array 2x3x4
    int kubus[2][3][4] = {
        {
            {1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}
        },
        {
            {13, 14, 15, 16}, {17, 18, 19, 20}, {21, 22, 23, 24}
        }
    };

    std::cout << "\n--- Mengakses Elemen Array 3D ---" << std::endl;
    std::cout << "Elemen di plane 1, baris 2, kolom 3: " << kubus[1][2][3] << std::endl; // Output: 24

    // Iterasi pada array 3D memerlukan 3 nested loop
    std::cout << "\n--- Mencetak Salah Satu Plane dari Array 3D ---" << std::endl;
    std::cout << "Plane 0:" << std::endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            std::cout << kubus[0][i][j] << "\t";
        }
        std::cout << std::endl;
    }

    return 0;
}
