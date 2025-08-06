// 01_Kondisional_If_Else.cpp

#include <iostream>

int main() {
    // Struktur kontrol logika memungkinkan kita untuk mengontrol alur eksekusi program.
    // 'if', 'else if', dan 'else' adalah cara paling dasar untuk membuat keputusan dalam kode.

    // --- Pernyataan if ---
    // Blok kode di dalam 'if' hanya akan dieksekusi jika kondisi di dalam kurung (...) bernilai true.
    std::cout << "--- Contoh 1: if ---" << std::endl;
    int nilai = 85;
    std::cout << "Nilai Anda: " << nilai << std::endl;

    if (nilai > 75) {
        std::cout << "Selamat, Anda lulus!" << std::endl;
    }

    // --- Pernyataan if-else ---
    // 'else' menyediakan blok kode alternatif yang akan dieksekusi jika kondisi 'if' bernilai false.
    std::cout << "\n--- Contoh 2: if-else ---" << std::endl;
    int umur;
    std::cout << "Masukkan umur Anda: ";
    std::cin >> umur;

    if (umur >= 17) {
        std::cout << "Anda boleh membuat KTP." << std::endl;
    } else {
        std::cout << "Maaf, Anda belum cukup umur." << std::endl;
    }

    // --- Pernyataan if - else if - else ---
    // Rantai ini memungkinkan kita untuk memeriksa beberapa kondisi secara berurutan.
    std::cout << "\n--- Contoh 3: if - else if - else ---" << std::endl;
    int skor;
    std::cout << "Masukkan skor ujian (0-100): ";
    std::cin >> skor;

    if (skor >= 90) {
        std::cout << "Predikat: A" << std::endl;
    } else if (skor >= 80) {
        std::cout << "Predikat: B" << std::endl;
    } else if (skor >= 70) {
        std::cout << "Predikat: C" << std::endl;
    } else if (skor >= 60) {
        std::cout << "Predikat: D" << std::endl;
    } else {
        std::cout << "Predikat: E (Tidak Lulus)" << std::endl;
    }
    // Program akan berhenti memeriksa setelah salah satu kondisi terpenuhi.

    // --- Nested if (if bersarang) ---
    // Anda bisa meletakkan pernyataan if di dalam pernyataan if lainnya.
    std::cout << "\n--- Contoh 4: Nested if ---" << std::endl;
    bool punyaTiket = true;
    bool sudahVaksin = false;

    std::cout << "Punya tiket? " << (punyaTiket ? "Ya" : "Tidak") << std::endl;
    std::cout << "Sudah vaksin? " << (sudahVaksin ? "Ya" : "Tidak") << std::endl;

    if (punyaTiket) {
        std::cout << "Pengecekan tiket berhasil." << std::endl;
        if (sudahVaksin) {
            std::cout << "Pengecekan vaksin berhasil. Silakan masuk." << std::endl;
        } else {
            std::cout << "Maaf, Anda harus sudah divaksin untuk bisa masuk." << std::endl;
        }
    } else {
        std::cout << "Maaf, Anda harus memiliki tiket untuk masuk." << std::endl;
    }

    // --- Ternary Operator (Operator ?: ) ---
    // Cara singkat untuk menulis pernyataan if-else sederhana.
    // format: kondisi ? nilai_jika_true : nilai_jika_false;
    std::cout << "\n--- Contoh 5: Ternary Operator ---" << std::endl;
    int angka = -10;
    std::string jenisAngka = (angka >= 0) ? "Positif atau Nol" : "Negatif";
    std::cout << "Angka " << angka << " adalah " << jenisAngka << std::endl;

    return 0;
}
