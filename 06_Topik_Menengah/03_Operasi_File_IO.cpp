// 03_Operasi_File_IO.cpp

#include <iostream> // Untuk std::cout, std::cin
#include <fstream>  // Untuk std::ifstream, std::ofstream, std::fstream
#include <string>   // Untuk std::string, std::getline
#include <vector>   // Untuk std::vector

// Operasi File I/O (Input/Output) memungkinkan program untuk membaca data dari file
// dan menulis data ke file. Ini penting untuk menyimpan data secara persisten.

// Class-class utama untuk File I/O:
// - `ofstream`: Untuk menulis data ke file (output file stream).
// - `ifstream`: Untuk membaca data dari file (input file stream).
// - `fstream`:  Untuk membaca dan menulis data ke file (file stream).

int main() {
    std::string namaFile = "contoh.txt";

    // --- Menulis ke File (ofstream) ---
    std::cout << "--- Menulis ke File ---" << std::endl;
    // Membuat objek ofstream dan membukanya dalam mode penulisan.
    // Jika file tidak ada, akan dibuat. Jika ada, isinya akan ditimpa (default).
    std::ofstream fileOutput(namaFile);

    // Memeriksa apakah file berhasil dibuka
    if (fileOutput.is_open()) {
        fileOutput << "Ini adalah baris pertama.\n";
        fileOutput << "Ini baris kedua, ditulis dari C++.\n";
        fileOutput << 12345 << " adalah angka.\n";
        fileOutput << "Selesai menulis ke file." << std::endl;
        fileOutput.close(); // Penting: Selalu tutup file setelah selesai menggunakannya.
        std::cout << "Berhasil menulis ke '" << namaFile << "'" << std::endl;
    } else {
        std::cerr << "Gagal membuka file untuk menulis!" << std::endl;
    }

    // --- Menulis ke File (Mode Append) ---
    std::cout << "\n--- Menulis ke File (Mode Append) ---" << std::endl;
    // Menggunakan std::ios::app untuk menambahkan data ke akhir file yang sudah ada.
    std::ofstream fileAppend(namaFile, std::ios::app);
    if (fileAppend.is_open()) {
        fileAppend << "Ini adalah baris tambahan (append).\n";
        fileAppend.close();
        std::cout << "Berhasil menambahkan ke '" << namaFile << "'" << std::endl;
    } else {
        std::cerr << "Gagal membuka file untuk append!" << std::endl;
    }

    // --- Membaca dari File (ifstream) ---
    std::cout << "\n--- Membaca dari File ---" << std::endl;
    // Membuat objek ifstream dan membukanya dalam mode pembacaan.
    std::ifstream fileInput(namaFile);
    std::string baris;

    if (fileInput.is_open()) {
        std::cout << "Isi dari '" << namaFile << "':" << std::endl;
        // Membaca file baris per baris menggunakan std::getline
        while (std::getline(fileInput, baris)) {
            std::cout << baris << std::endl;
        }
        fileInput.close();
        std::cout << "Berhasil membaca dari '" << namaFile << "'" << std::endl;
    } else {
        std::cerr << "Gagal membuka file untuk membaca!" << std::endl;
    }

    // --- Membaca kata per kata ---
    std::cout << "\n--- Membaca Kata per Kata ---" << std::endl;
    std::ifstream fileInputKata(namaFile);
    std::string kata;
    if (fileInputKata.is_open()) {
        std::cout << "Kata-kata dari '" << namaFile << "':" << std::endl;
        while (fileInputKata >> kata) { // Operator >> membaca kata per kata (dipisahkan whitespace)
            std::cout << kata << " ";
        }
        std::cout << std::endl;
        fileInputKata.close();
    } else {
        std::cerr << "Gagal membuka file untuk membaca kata!" << std::endl;
    }

    // --- Menggunakan fstream (Baca dan Tulis) ---
    std::cout << "\n--- Menggunakan fstream (Baca dan Tulis) ---" << std::endl;
    std::fstream fileReadWrite("data.txt", std::ios::in | std::ios::out | std::ios::trunc);
    // std::ios::in: mode input
    // std::ios::out: mode output
    // std::ios::trunc: menghapus isi file jika sudah ada

    if (fileReadWrite.is_open()) {
        fileReadWrite << "Baris pertama dari fstream.\n";
        fileReadWrite << "Baris kedua dari fstream.\n";

        // Untuk membaca setelah menulis, kita perlu memindahkan posisi pointer file.
        fileReadWrite.seekg(0); // Pindahkan pointer baca ke awal file

        std::cout << "Isi dari 'data.txt':" << std::endl;
        while (std::getline(fileReadWrite, baris)) {
            std::cout << baris << std::endl;
        }
        fileReadWrite.close();
        std::cout << "Berhasil menggunakan fstream." << std::endl;
    } else {
        std::cerr << "Gagal membuka file dengan fstream!" << std::endl;
    }

    // --- Binary File I/O (Konsep) ---
    // Untuk membaca/menulis data biner (misalnya gambar, audio, atau struktur data kompleks)
    // Anda akan menggunakan mode `std::ios::binary` dan fungsi `read()`/`write()`.
    // Contoh:
    // std::ofstream binaryFile("binary.bin", std::ios::binary);
    // binaryFile.write(reinterpret_cast<char*>(&myStruct), sizeof(myStruct));
    // binaryFile.close();

    return 0;
}
