# Proyek 01: Sistem ATM Sederhana (Beginner)

## Deskripsi Proyek

Proyek ini bertujuan untuk membangun simulasi sederhana dari sistem Anjungan Tunai Mandiri (ATM) berbasis konsol. Anda akan belajar mengaplikasikan konsep dasar C++ seperti input/output, variabel, struktur kontrol (if/else, loop), dan fungsi untuk membuat program interaktif.

## Fitur yang Harus Dibuat

1.  **Login Pengguna:**
    *   Program harus meminta pengguna memasukkan PIN (misalnya, PIN default: `1234`).
    *   Jika PIN benar, pengguna masuk ke menu utama. Jika salah, berikan kesempatan mencoba lagi (misalnya, 3 kali percobaan).
2.  **Menu Utama:**
    *   Setelah login berhasil, tampilkan menu dengan pilihan:
        *   1. Cek Saldo
        *   2. Tarik Tunai
        *   3. Setor Tunai
        *   4. Keluar
3.  **Cek Saldo:**
    *   Tampilkan saldo akun saat ini (mulai dengan saldo default, misalnya `5.000.000`).
4.  **Tarik Tunai:**
    *   Minta pengguna memasukkan jumlah yang ingin ditarik.
    *   Periksa apakah saldo mencukupi. Jika tidak, berikan pesan error.
    *   Jika saldo mencukupi, kurangi saldo dan tampilkan saldo baru.
    *   Pastikan jumlah penarikan adalah kelipatan tertentu (misalnya, `50.000`).
5.  **Setor Tunai:**
    *   Minta pengguna memasukkan jumlah yang ingin disetor.
    *   Tambahkan jumlah tersebut ke saldo dan tampilkan saldo baru.
6.  **Keluar:**
    *   Tampilkan pesan terima kasih dan akhiri program.
7.  **Loop Menu:**
    *   Setelah setiap transaksi (cek saldo, tarik, setor), program harus kembali ke menu utama sampai pengguna memilih untuk keluar.

## Konsep C++ yang Akan Digunakan

*   Variabel dan Tipe Data (`int`, `double`, `std::string`)
*   Input/Output (`std::cin`, `std::cout`, `std::endl`)
*   Operator Aritmatika dan Perbandingan
*   Struktur Kontrol (`if`, `else if`, `else`, `while` atau `do-while` untuk loop menu)
*   Fungsi (untuk modularitas, misalnya fungsi `showMenu()`, `checkBalance()`, dll.)

## Petunjuk Memulai

1.  Buat file C++ baru di direktori ini, misalnya `main.cpp`.
2.  Definisikan variabel global atau pass-by-reference untuk saldo akun dan PIN.
3.  Strukturkan program Anda dengan fungsi-fungsi terpisah untuk setiap fitur menu.
4.  Gunakan loop `while` atau `do-while` untuk menjaga menu tetap berjalan.

Selamat mengerjakan!
