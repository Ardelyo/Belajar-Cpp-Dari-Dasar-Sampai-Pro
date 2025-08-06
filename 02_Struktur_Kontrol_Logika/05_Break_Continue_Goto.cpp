// 05_Break_Continue_Goto.cpp

#include <iostream>

int main() {
    // 'break', 'continue', dan 'goto' adalah pernyataan yang mengubah alur kontrol normal
    // dari sebuah program, terutama di dalam perulangan atau switch.

    // --- Pernyataan break ---
    // Digunakan untuk keluar (menghentikan) perulangan (for, while, do-while) atau blok switch secara paksa.
    std::cout << "--- Contoh 1: break dalam for loop ---" << std::endl;
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            std::cout << "Loop dihentikan karena i sama dengan 5." << std::endl;
            break; // Keluar dari loop for
        }
        std::cout << "Iterasi ke-" << i << std::endl;
    }
    std::cout << "Sekarang berada di luar loop." << std::endl;

    // --- Pernyataan continue ---
    // Digunakan untuk melewati sisa kode dalam iterasi saat ini dan langsung
    // melanjutkan ke iterasi berikutnya dari perulangan.
    std::cout << "\n--- Contoh 2: continue dalam for loop ---" << std::endl;
    // Mencetak hanya angka ganjil dari 1 sampai 10
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) { // Jika i adalah angka genap
            continue; // Lewati sisa blok kode dan lanjut ke iterasi berikutnya (i++)
        }
        // Baris ini hanya akan dieksekusi jika i adalah ganjil
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // --- Pernyataan goto ---
    // 'goto' memungkinkan program untuk melompat ke label yang telah ditentukan di mana saja
    // dalam fungsi yang sama. Penggunaannya sangat tidak disarankan (considered harmful)
    // dalam pemrograman modern karena dapat membuat alur program sangat sulit dilacak
    // dan dipelihara, seringkali menghasilkan "spaghetti code".

    // Namun, ada beberapa kasus yang sangat jarang di mana goto bisa berguna,
    // misalnya untuk keluar dari nested loop yang sangat dalam.

    std::cout << "\n--- Contoh 3: goto (PENGGUNAAN TIDAK DISARANKAN) ---" << std::endl;
    int input;
    std::cout << "Masukkan angka (0 untuk keluar): ";
    std::cin >> input;

    if (input == 0) {
        goto end_label; // Lompat ke label 'end_label'
    }

    std::cout << "Anda memasukkan: " << input << std::endl;
    std::cout << "Program diproses secara normal." << std::endl;

end_label: // Ini adalah label tujuan untuk goto
    std::cout << "Program berakhir di sini (mencapai end_label)." << std::endl;

    // Contoh kasus (agak) valid: keluar dari nested loop
    std::cout << "\n--- Contoh 4: goto untuk keluar dari nested loop ---" << std::endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (i == 2 && j == 3) {
                std::cout << "Kondisi terpenuhi, keluar dari semua loop." << std::endl;
                goto exit_loops;
            }
            std::cout << "(" << i << "," << j << ") ";
        }
        std::cout << std::endl;
    }

exit_loops:
    std::cout << "Sekarang berada di luar kedua loop." << std::endl;
    // Alternatif yang lebih baik untuk kasus ini adalah menggunakan fungsi atau variabel flag.

    return 0;
}
