# Debugging dan Profiling

Debugging dan profiling adalah dua aktivitas krusial dalam pengembangan perangkat lunak. Debugging membantu Anda menemukan dan memperbaiki bug (kesalahan) dalam kode, sementara profiling membantu Anda mengidentifikasi bottleneck performa dan mengoptimalkan aplikasi Anda.

## 1. Debugging

Debugging adalah proses menemukan dan menghilangkan bug atau anomali dalam kode. Debugger adalah alat yang memungkinkan Anda untuk mengontrol eksekusi program, memeriksa nilai variabel, dan melacak alur program.

### Konsep Dasar Debugging

-   **Breakpoint:** Titik dalam kode di mana eksekusi program akan berhenti sementara. Ini memungkinkan Anda untuk memeriksa keadaan program pada titik tertentu.
-   **Step Over:** Mengeksekusi baris kode saat ini dan melompat ke baris berikutnya. Jika baris saat ini adalah panggilan fungsi, fungsi tersebut dieksekusi sepenuhnya tanpa masuk ke dalamnya.
-   **Step Into:** Mengeksekusi baris kode saat ini. Jika baris saat ini adalah panggilan fungsi, debugger akan masuk ke dalam fungsi tersebut.
-   **Step Out:** Mengeksekusi sisa fungsi saat ini dan berhenti di baris setelah panggilan fungsi tersebut.
-   **Continue:** Melanjutkan eksekusi program hingga breakpoint berikutnya atau hingga program berakhir.
-   **Watch/Variables Window:** Menampilkan nilai variabel saat ini dalam scope.
-   **Call Stack:** Menampilkan urutan panggilan fungsi yang mengarah ke lokasi eksekusi saat ini.

### Debugger Populer untuk C++

-   **GDB (GNU Debugger):** Debugger baris perintah yang sangat kuat dan lintas platform. Umum digunakan di Linux dan macOS.
    -   **Kompilasi dengan Debug Info:** `g++ -g main.cpp -o my_app` (`-g` menambahkan informasi debugging).
    -   **Memulai GDB:** `gdb ./my_app`
    -   **Perintah GDB Umum:**
        -   `b main.cpp:10` (set breakpoint di baris 10)
        -   `run` (jalankan program)
        -   `n` (next/step over)
        -   `s` (step into)
        -   `c` (continue)
        -   `p variable_name` (print nilai variabel)
        -   `bt` (backtrace/call stack)
        -   `q` (quit)

-   **Visual Studio Debugger (Windows):** Debugger terintegrasi yang sangat canggih dan user-friendly di Visual Studio IDE. Menawarkan antarmuka grafis yang kaya untuk breakpoint, watch, call stack, dll.

-   **VS Code Debugger (dengan ekstensi C/C++):** Menyediakan antarmuka grafis untuk GDB/LLDB. Anda perlu mengkonfigurasi `launch.json` dan `tasks.json` untuk proyek Anda.

-   **LLDB:** Debugger generasi berikutnya dari proyek LLVM. Mirip dengan GDB tetapi seringkali lebih cepat dan memiliki integrasi yang lebih baik dengan alat LLVM lainnya. Default di Xcode.

## 2. Profiling

Profiling adalah proses menganalisis performa program untuk mengidentifikasi bagian-bagian kode yang paling banyak mengonsumsi sumber daya (CPU, memori, I/O). Tujuannya adalah untuk menemukan "bottleneck" dan mengoptimalkan kode.

### Konsep Dasar Profiling

-   **CPU Profiling:** Mengukur berapa banyak waktu CPU yang dihabiskan di setiap fungsi atau baris kode. Membantu menemukan fungsi yang lambat.
-   **Memory Profiling:** Mengukur penggunaan memori oleh program, mengidentifikasi memory leaks atau penggunaan memori yang tidak efisien.
-   **Call Graph:** Visualisasi yang menunjukkan bagaimana fungsi-fungsi saling memanggil dan berapa banyak waktu yang dihabiskan di setiap jalur panggilan.

### Profiler Populer untuk C++

-   **Valgrind (Linux):** Suite alat yang sangat kuat untuk debugging dan profiling. `Callgrind` (bagian dari Valgrind) adalah profiler CPU yang populer, dan `Memcheck` adalah alat deteksi memory leak.
    -   **Penggunaan Callgrind:** `valgrind --tool=callgrind ./my_app`
    -   **Analisis Hasil:** Gunakan `kcachegrind` (GUI) untuk memvisualisasikan output Callgrind.

-   **Perf (Linux):** Alat profiling berbasis kernel yang sangat efisien. Dapat mengumpulkan data performa di tingkat sistem.
    -   **Penggunaan:** `perf record -g ./my_app`
    -   **Analisis Hasil:** `perf report`

-   **Google Performance Tools (gperftools):** Kumpulan alat profiling, termasuk profiler CPU dan profiler heap (memori).

-   **Visual Studio Profiler (Windows):** Terintegrasi dalam Visual Studio IDE, menyediakan berbagai jenis profiling (CPU Usage, Memory Usage, Performance Wizard).

-   **Intel VTune Amplifier (Cross-Platform):** Profiler performa komprehensif yang mendukung berbagai arsitektur CPU dan sistem operasi.

-   **Remotely Possible (Cross-Platform):** Profiler komersial yang kuat untuk C++.

### Tips untuk Debugging dan Profiling yang Efektif

-   **Kompilasi dengan Optimasi Dinonaktifkan untuk Debugging:** Saat debugging, kompilasi kode Anda tanpa optimasi (`-O0` dengan GCC/Clang) untuk memastikan debugger dapat melacak kode Anda dengan akurat.
-   **Kompilasi dengan Optimasi Diaktifkan untuk Profiling:** Saat profiling, kompilasi kode Anda dengan optimasi (`-O2` atau `-O3`) untuk mendapatkan gambaran performa yang realistis.
-   **Fokus pada Bottleneck:** Jangan mengoptimalkan kode secara membabi buta. Gunakan profiler untuk mengidentifikasi area yang paling membutuhkan optimasi.
-   **Test-Driven Development (TDD):** Menulis tes sebelum kode dapat membantu mencegah bug dan mempermudah debugging.
-   **Logging:** Gunakan logging yang baik untuk melacak alur program dan nilai variabel tanpa harus selalu menggunakan debugger.

Menguasai alat dan teknik debugging serta profiling adalah keterampilan yang tak ternilai bagi setiap developer C++ untuk membangun aplikasi yang stabil dan berkinerja tinggi.
