# Build System (CMake)

Ketika proyek C++ Anda tumbuh menjadi lebih dari beberapa file sumber, mengkompilasinya secara manual dengan `g++` atau `cl.exe` menjadi tidak praktis. Di sinilah *build system* berperan. Build system mengotomatiskan proses kompilasi, linking, dan manajemen dependensi.

**CMake** adalah *meta-build system* yang sangat populer dan lintas platform. Ini berarti CMake tidak secara langsung mengkompilasi kode Anda, melainkan menghasilkan file build (seperti `Makefile` untuk GNU Make, atau file proyek `.vcxproj` untuk Visual Studio) yang kemudian digunakan oleh *native build tool* (seperti Make, Ninja, atau MSBuild) untuk mengkompilasi proyek Anda.

## Mengapa Menggunakan CMake?

1.  **Lintas Platform:** Anda menulis satu set file CMake (`CMakeLists.txt`), dan CMake dapat menghasilkan file build untuk berbagai platform dan IDE (Linux, macOS, Windows, Visual Studio, Xcode, Eclipse, dll.).
2.  **Manajemen Dependensi:** Memudahkan pengelolaan pustaka eksternal dan dependensi proyek.
3.  **Fleksibilitas:** Sangat dapat dikonfigurasi untuk berbagai skenario build.
4.  **Standar Industri:** Banyak proyek C++ open-source dan komersial menggunakan CMake.

## Struktur Proyek Sederhana dengan CMake

Misalkan Anda memiliki proyek dengan struktur berikut:

```
my_project/
├── CMakeLists.txt
├── src/
│   ├── main.cpp
│   └── my_library.cpp
└── include/
    └── my_library.h
```

### `include/my_library.h`

```cpp
#ifndef MY_LIBRARY_H
#define MY_LIBRARY_H

void print_message();

#endif // MY_LIBRARY_H
```

### `src/my_library.cpp`

```cpp
#include "my_library.h"
#include <iostream>

void print_message() {
    std::cout << "Hello from my_library!" << std::endl;
}
```

### `src/main.cpp`

```cpp
#include <iostream>
#include "my_library.h"

int main() {
    std::cout << "Hello from main!" << std::endl;
    print_message();
    return 0;
}
```

## File `CMakeLists.txt`

Ini adalah file konfigurasi utama CMake. Anda akan menempatkannya di direktori root proyek Anda.

```cmake
# Versi CMake minimum yang diperlukan
cmake_minimum_required(VERSION 3.10)

# Nama proyek Anda
project(MyCppProject VERSION 1.0)

# Mengatur standar C++ (misalnya C++17)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Menambahkan direktori include ke path pencarian compiler
# Ini memberitahu compiler di mana menemukan file header (.h)
include_directories(include)

# Menambahkan executable (aplikasi yang bisa dijalankan)
# add_executable(<nama_executable> <file_sumber_main> <file_sumber_lainnya>...)
add_executable(my_app src/main.cpp src/my_library.cpp)

# (Opsional) Jika Anda ingin membuat library terpisah:
# add_library(my_lib STATIC src/my_library.cpp)
# target_link_libraries(my_app my_lib)

# (Opsional) Mengatur properti untuk target tertentu
# target_compile_definitions(my_app PRIVATE MY_DEBUG_MODE)
# target_compile_options(my_app PRIVATE -Wall -Wextra)

# (Opsional) Menginstal target (misalnya ke /usr/local/bin)
# install(TARGETS my_app DESTINATION bin)
```

## Proses Build dengan CMake

Setelah Anda membuat file `CMakeLists.txt`, ikuti langkah-langkah ini untuk membangun proyek Anda:

1.  **Buat Direktori Build:** Selalu disarankan untuk membuat direktori build terpisah (misalnya `build/`) untuk menjaga file sumber Anda tetap bersih dari file-file yang dihasilkan oleh proses build.

    ```bash
    mkdir build
    cd build
    ```

2.  **Jalankan CMake:** Dari dalam direktori `build/`, jalankan CMake dan arahkan ke direktori root proyek Anda (tempat `CMakeLists.txt` berada).

    ```bash
    cmake ..
    ```
    Perintah ini akan menghasilkan file build yang sesuai dengan sistem Anda (misalnya `Makefile` di Linux/macOS, atau file `.sln` di Windows jika Anda menggunakan Visual Studio).

3.  **Jalankan Native Build Tool:** Setelah CMake selesai, gunakan native build tool untuk mengkompilasi proyek.

    ```bash
    # Di Linux/macOS (menggunakan Make)
    make

    # Di Windows (menggunakan MSBuild jika Visual Studio terinstal)
    # msbuild MyCppProject.sln
    # Atau, jika Anda menggunakan generator Ninja (lebih cepat):
    # cmake --build .
    ```
    Perintah `cmake --build .` adalah cara yang lebih portabel untuk memanggil native build tool, karena CMake akan secara otomatis mengetahui tool mana yang harus digunakan berdasarkan generator yang dipilih.

4.  **Jalankan Executable:** Setelah kompilasi berhasil, executable Anda akan berada di dalam direktori build (atau subdirektorinya, tergantung pada konfigurasi).

    ```bash
    # Di Linux/macOS
    ./my_app

    # Di Windows
    # Debug\my_app.exe (jika build Debug)
    # Release\my_app.exe (jika build Release)
    ```

## Fitur CMake Lanjutan

-   **`find_package()`:** Untuk menemukan dan menggunakan pustaka eksternal yang terinstal di sistem Anda (misalnya Boost, OpenCV).
-   **`add_subdirectory()`:** Untuk mengelola proyek multi-direktori atau proyek yang memiliki sub-proyek CMake sendiri.
-   **`target_include_directories()`**, **`target_link_libraries()`**, **`target_compile_definitions()`**, **`target_compile_options()`:** Untuk mengontrol properti build untuk target tertentu (executable atau library).
-   **Testing (CTest):** CMake memiliki dukungan bawaan untuk pengujian dengan CTest.

Menguasai CMake adalah keterampilan penting bagi setiap developer C++ yang serius, karena ini adalah alat standar untuk mengelola proyek C++ yang kompleks.
