# Proyek 02: Game Ular Konsol (Intermediate)

## Deskripsi Proyek

Proyek ini adalah implementasi klasik dari game "Snake" (Ular) yang dimainkan di konsol. Anda akan mengendalikan seekor ular yang bergerak di area permainan, memakan makanan untuk tumbuh lebih panjang, dan menghindari menabrak dinding atau tubuhnya sendiri. Proyek ini akan menguji pemahaman Anda tentang struktur data, OOP, dan manajemen input/output yang lebih dinamis.

## Fitur yang Harus Dibuat

1.  **Area Permainan (Grid):**
    *   Representasikan area permainan sebagai grid 2D (misalnya, menggunakan `std::vector<std::vector<char>>` atau array 2D).
    *   Tampilkan dinding batas area permainan.
2.  **Ular:**
    *   Representasikan ular sebagai serangkaian koordinat (misalnya, `std::vector<std::pair<int, int>>` atau `std::list<std::pair<int, int>>`).
    *   Ular harus memiliki kepala dan tubuh.
    *   Ular bergerak secara otomatis ke arah tertentu.
    *   Arah gerakan dapat diubah oleh pemain (atas, bawah, kiri, kanan).
3.  **Makanan:**
    *   Tempatkan satu item makanan secara acak di area permainan (tidak di atas ular atau dinding).
    *   Ketika ular memakan makanan, ular tumbuh lebih panjang dan makanan baru muncul di lokasi acak lainnya.
4.  **Input Pengguna:**
    *   Tangani input keyboard untuk mengubah arah ular tanpa menunggu `Enter` (ini mungkin memerlukan library eksternal atau trik OS-specific, atau bisa disederhanakan dengan menunggu `Enter` untuk pemula).
5.  **Logika Game:**
    *   **Kondisi Kalah:**
        *   Ular menabrak dinding.
        *   Ular menabrak tubuhnya sendiri.
    *   **Skor:** Tingkatkan skor setiap kali ular memakan makanan.
    *   **Kecepatan:** Kecepatan ular bisa meningkat seiring bertambahnya skor atau panjang ular.
6.  **Tampilan Konsol:**
    *   Bersihkan layar konsol secara berkala dan gambar ulang area permainan untuk menciptakan ilusi gerakan.
    *   Tampilkan skor dan pesan game over.

## Konsep C++ yang Akan Digunakan

*   **OOP:** Class untuk `Game`, `Snake`, `Food`, dll.
*   **Struktur Data:** `std::vector` atau `std::list` untuk menyimpan segmen tubuh ular.
*   **Input/Output:** `std::cout` untuk menggambar, `std::cin` atau input non-blocking untuk kontrol.
*   **Looping:** Loop utama game untuk update dan render.
*   **Manajemen Memori:** Jika menggunakan array dinamis.
*   **Fungsi:** Untuk modularitas (misalnya `draw()`, `update()`, `handleInput()`).
*   **Random Number Generation:** Untuk menempatkan makanan secara acak.

## Petunjuk Memulai

1.  Buat file C++ baru, misalnya `main.cpp`.
2.  Definisikan class `Game` yang akan mengelola logika permainan, ular, dan makanan.
3.  Definisikan class `Snake` untuk mengelola posisi, arah, dan panjang ular.
4.  Definisikan class `Food` untuk mengelola posisi makanan.
5.  Gunakan loop utama game (`while (!gameOver)`) untuk mengulang proses input, update logika, dan render tampilan.
6.  Untuk input non-blocking di Windows, Anda bisa menggunakan `<conio.h>` dan `_kbhit()` / `_getch()`. Di Linux/macOS, Anda mungkin perlu `termios.h` atau `ncurses` (lebih kompleks).
    *   **Alternatif Sederhana:** Untuk awal, Anda bisa meminta input arah setiap kali ular bergerak, atau membuat ular bergerak otomatis dan hanya mengubah arah jika ada input.

Selamat mengembangkan game Anda!
