# Instalasi Tools Pengembangan C++

Untuk memulai pemrograman dengan C++, Anda memerlukan dua komponen utama:
1.  **Compiler C++:** Program yang menerjemahkan kode C++ yang Anda tulis menjadi bahasa mesin yang dapat dieksekusi oleh komputer.
2.  **Code Editor atau IDE:** Tempat Anda menulis, mengedit, dan mengelola kode Anda.

Berikut adalah panduan instalasi untuk berbagai sistem operasi.

## 1. Compiler C++

Compiler yang paling umum digunakan adalah GCC (dari proyek GNU), Clang (dari proyek LLVM), dan MSVC (dari Microsoft).

### Windows

Pilihan termudah untuk Windows adalah menginstal **MinGW-w64**, yang menyediakan versi terbaru dari GCC.

1.  **Instalasi via MSYS2:**
    - Kunjungi [situs resmi MSYS2](https://www.msys2.org/) dan unduh installer-nya.
    - Ikuti petunjuk instalasi.
    - Setelah instalasi selesai, buka terminal MSYS2 (dari Start Menu).
    - Jalankan perintah berikut untuk memperbarui paket:
      ```bash
      pacman -Syu
      ```
    - Tutup dan buka kembali terminal MSYS2, lalu jalankan lagi:
      ```bash
      pacman -Su
      ```
    - Sekarang, instal toolchain MinGW-w64 (untuk membuat aplikasi 64-bit):
      ```bash
      pacman -S --needed base-devel mingw-w64-x86_64-toolchain
      ```
2.  **Menambahkan ke PATH:**
    - Tambahkan direktori `C:\msys64\mingw64\bin` ke Environment Variable `PATH` Anda agar compiler `g++` dapat diakses dari Command Prompt atau PowerShell.

### macOS

Di macOS, compiler Clang sudah termasuk dalam **Xcode Command Line Tools**.

1.  Buka Terminal.
2.  Jalankan perintah berikut:
    ```bash
    xcode-select --install
    ```
3.  Sebuah jendela akan muncul meminta Anda untuk menginstal Command Line Tools. Klik "Install".

### Linux (Distro berbasis Debian/Ubuntu)

Di Linux, GCC biasanya sudah terinstal. Jika belum, Anda bisa menginstalnya dengan mudah.

1.  Buka Terminal.
2.  Jalankan perintah berikut:
    ```bash
    sudo apt update
    sudo apt install build-essential gdb
    ```
    Paket `build-essential` berisi semua yang Anda butuhkan, termasuk compiler `g++` dan `make`.

## 2. Code Editor / IDE

Anda bisa menggunakan editor teks sederhana seperti Notepad, tetapi sangat disarankan menggunakan editor kode atau IDE yang lebih canggih.

### Visual Studio Code (VS Code) - Pilihan Terbaik untuk Pemula

VS Code adalah editor kode yang ringan, gratis, dan sangat populer dengan dukungan ekstensi yang melimpah.

1.  **Instalasi VS Code:**
    - Unduh dari [situs resmi Visual Studio Code](https://code.visualstudio.com/).
    - Instal di sistem operasi Anda.

2.  **Instalasi Ekstensi Penting:**
    - Buka VS Code, pergi ke tab **Extensions** (Ctrl+Shift+X).
    - Cari dan instal ekstensi berikut:
        - **C/C++:** Ekstensi resmi dari Microsoft. Memberikan fitur IntelliSense (autocompletion), debugging, dan code browsing.
        - **Code Runner:** (Opsional) Memudahkan Anda untuk menjalankan file kode dengan satu klik.

### IDE (Integrated Development Environment)

IDE adalah solusi lengkap yang biasanya menyertakan editor, compiler, debugger, dan build tools dalam satu paket.

-   **Visual Studio (Windows):** Pilihan terbaik dan terlengkap untuk pengembangan C++ di Windows. Saat menginstal, pastikan Anda memilih workload **"Desktop development with C++"**.
-   **CLion (Cross-Platform):** IDE C++ profesional dari JetBrains. Berbayar, tetapi gratis untuk pelajar.
-   **Code::Blocks (Cross-Platform):** IDE gratis dan open-source yang cukup populer.

## Verifikasi Instalasi

Setelah semuanya terinstal, buka terminal (Command Prompt, PowerShell, atau Terminal) dan jalankan perintah berikut:

```bash
g++ --version
```

Jika instalasi berhasil, Anda akan melihat informasi versi compiler Anda, misalnya:

```
g++.exe (Rev2, Built by MSYS2 project) 12.2.0
Copyright (C) 2022 Free Software Foundation, Inc.
...
```

Sekarang lingkungan pengembangan Anda sudah siap untuk menulis program C++ pertama!
