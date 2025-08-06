// 03_Program_Pertama.cpp

// Baris ini adalah "preprocessor directive".
// #include <iostream> memberitahu compiler untuk menyertakan (include)
// file header bernama "iostream". File ini berisi deklarasi untuk
// fungsi-fungsi input/output standar, seperti std::cout.
#include <iostream>

// 'main' adalah fungsi khusus di C++. Eksekusi program selalu dimulai dari sini.
// 'int' sebelum 'main' menandakan bahwa fungsi ini akan mengembalikan (return)
// sebuah nilai integer ke sistem operasi setelah selesai.
int main() {
    // std::cout adalah "standard character output stream".
    // Secara sederhana, ini adalah objek yang digunakan untuk mencetak teks ke konsol.
    // 'std' adalah sebuah "namespace". cout berada di dalam namespace std.
    // '::' adalah "scope resolution operator", digunakan untuk mengakses cout dari std.
    // '<<' adalah "stream insertion operator". Operator ini "memasukkan"
    // string "Hello, World!" ke dalam stream std::cout untuk ditampilkan.
    // '\n' adalah karakter "newline" untuk pindah ke baris baru.
    std::cout << "Hello, World!\n";

    // 'return 0;' mengakhiri fungsi main.
    // Mengembalikan nilai 0 ke sistem operasi menandakan bahwa program
    // berjalan dan berakhir dengan sukses (tanpa error).
    // Ini adalah praktik standar di C++.
    return 0;
}

/*
Cara Meng-compile dan Menjalankan Program:

1. Buka terminal atau command prompt.
2. Arahkan ke direktori tempat Anda menyimpan file ini.
3. Gunakan compiler g++ untuk meng-compile kode:
   g++ 03_Program_Pertama.cpp -o ProgramPertama

   - 'g++' adalah perintah untuk memanggil compiler.
   - '03_Program_Pertama.cpp' adalah nama file sumber Anda.
   - '-o ProgramPertama' memberitahu compiler untuk membuat file executable
     dengan nama 'ProgramPertama' (atau 'ProgramPertama.exe' di Windows).

4. Jalankan program yang sudah di-compile:
   - Di Windows:
     .\ProgramPertama.exe
   - Di macOS/Linux:
     ./ProgramPertama
*/
