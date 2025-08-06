# Proyek 03: HTTP Server Sederhana (Advanced)

## Deskripsi Proyek

Proyek ini adalah implementasi dasar dari server HTTP yang dapat melayani file statis (misalnya, HTML, CSS, gambar) kepada klien web. Ini akan melibatkan pemrograman jaringan (sockets), penanganan permintaan HTTP, dan mungkin multithreading untuk menangani beberapa klien secara bersamaan. Proyek ini akan menguji pemahaman Anda tentang konsep-konsep C++ tingkat lanjut dan interaksi sistem.

## Fitur yang Harus Dibuat

1.  **Socket Programming:**
    *   Buat socket server yang mendengarkan koneksi masuk pada port tertentu (misalnya, port 8080).
    *   Terima koneksi klien.
2.  **Penanganan Permintaan HTTP:**
    *   Baca permintaan HTTP dari klien (misalnya, `GET /index.html HTTP/1.1`).
    *   Parse permintaan untuk mendapatkan metode (GET) dan path yang diminta (`/index.html`).
3.  **Melayani File Statis:**
    *   Berdasarkan path yang diminta, cari file yang sesuai di direktori `public` (atau direktori lain yang ditentukan).
    *   Jika file ditemukan, baca isinya dan kirimkan sebagai respons HTTP.
    *   Setel header `Content-Type` yang sesuai (misalnya, `text/html`, `text/css`, `image/jpeg`).
4.  **Respons HTTP:**
    *   Kirim respons HTTP yang benar:
        *   `HTTP/1.1 200 OK` jika file ditemukan dan berhasil dilayani.
        *   `HTTP/1.1 404 Not Found` jika file tidak ditemukan.
        *   `HTTP/1.1 400 Bad Request` jika permintaan tidak valid.
    *   Sertakan header `Content-Length`.
5.  **Penanganan Koneksi:**
    *   Tutup koneksi setelah melayani permintaan.
6.  **Multithreading (Opsional, Disarankan):**
    *   Gunakan thread terpisah untuk menangani setiap koneksi klien yang masuk, sehingga server dapat melayani beberapa permintaan secara bersamaan tanpa memblokir.

## Konsep C++ yang Akan Digunakan

*   **Pemrograman Jaringan (Sockets):** `socket()`, `bind()`, `listen()`, `accept()`, `send()`, `recv()`, `close()`.
*   **Manajemen Memori:** Penggunaan `new`/`delete` atau `smart pointers` untuk buffer data.
*   **String Manipulation:** Parsing permintaan HTTP.
*   **File I/O:** Membaca file dari disk.
*   **Multithreading:** `std::thread`, `std::mutex` (jika ada sumber daya bersama).
*   **Error Handling:** Penanganan error socket dan file.

## Petunjuk Memulai

1.  Buat file C++ baru, misalnya `server.cpp`.
2.  Buat direktori `public` di samping `server.cpp` dan letakkan beberapa file HTML/CSS/gambar di dalamnya (misalnya `public/index.html`).
3.  **Untuk Windows:** Gunakan Winsock (`#include <winsock2.h>`). Anda mungkin perlu menautkan `ws2_32.lib`.
4.  **Untuk Linux/macOS:** Gunakan POSIX sockets (`#include <sys/socket.h>`, `<netinet/in.h>`, `<arpa/inet.h>`, `<unistd.h>`).
5.  Mulai dengan server single-threaded terlebih dahulu, lalu tambahkan multithreading setelah fungsionalitas dasar bekerja.
6.  Gunakan browser web Anda untuk menguji server dengan mengakses `http://localhost:8080/index.html` (ganti port jika Anda menggunakan yang lain).

Selamat membangun server Anda!
