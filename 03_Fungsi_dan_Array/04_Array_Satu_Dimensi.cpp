// 04_Array_Satu_Dimensi.cpp

#include <iostream>

// Fungsi untuk mencetak array integer
// Perhatikan bahwa saat melewatkan array ke fungsi, kita juga perlu melewatkan ukurannya.
void cetakArray(int arr[], int ukuran) {
    std::cout << "Isi array: [ ";
    for (int i = 0; i < ukuran; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;
}

int main() {
    // Array adalah struktur data yang digunakan untuk menyimpan kumpulan elemen
    // dengan tipe data yang sama dalam satu blok memori yang berurutan.

    // --- Deklarasi dan Inisialisasi Array ---

    // 1. Deklarasi array dengan ukuran tertentu
    //    Sintaks: tipe_data nama_array[ukuran];
    int nilai[5]; // Mendeklarasikan array integer bernama 'nilai' dengan 5 elemen.
                  // Indeksnya dari 0 hingga 4.

    // Mengisi elemen array satu per satu
    nilai[0] = 80;
    nilai[1] = 95;
    nilai[2] = 78;
    nilai[3] = 88;
    nilai[4] = 92;

    // 2. Deklarasi sekaligus inisialisasi
    //    Ukuran array dapat disimpulkan oleh compiler dari jumlah elemen.
    double suhu[] = {25.5, 30.1, 28.9, 27.0};
    char vokal[] = {'a', 'i', 'u', 'e', 'o'};

    // --- Mengakses Elemen Array ---
    // Elemen diakses menggunakan namanya diikuti oleh indeks dalam kurung siku [].
    // Indeks array di C++ selalu dimulai dari 0.
    std::cout << "--- Mengakses Elemen Array ---" << std::endl;
    std::cout << "Nilai pertama: " << nilai[0] << std::endl;
    std::cout << "Nilai ketiga: " << nilai[2] << std::endl;
    // std::cout << nilai[5]; // Ini adalah akses di luar batas (out-of-bounds)!
                             // Perilakunya tidak terdefinisi, bisa menyebabkan crash atau data aneh.

    // Mengubah nilai elemen array
    std::cout << "\nMengubah nilai[1] dari 95 menjadi 97" << std::endl;
    nilai[1] = 97;
    std::cout << "Nilai kedua yang baru: " << nilai[1] << std::endl;

    // --- Iterasi pada Array menggunakan Loop ---
    std::cout << "\n--- Iterasi pada Array ---" << std::endl;
    cetakArray(nilai, 5);

    // Menghitung rata-rata nilai
    double total = 0;
    for (int i = 0; i < 5; i++) {
        total += nilai[i];
    }
    double rata_rata = total / 5.0;
    std::cout << "Rata-rata nilai: " << rata_rata << std::endl;

    // --- Menentukan Ukuran Array ---
    // Operator sizeof() bisa digunakan untuk ini.
    // sizeof(array) -> memberikan total ukuran array dalam byte.
    // sizeof(tipe_data) -> memberikan ukuran satu elemen dalam byte.
    int ukuran_suhu = sizeof(suhu) / sizeof(double);
    std::cout << "\nUkuran array 'suhu': " << ukuran_suhu << std::endl;

    // --- Range-based For Loop (C++11 ke atas) ---
    // Cara yang lebih modern dan aman untuk melakukan iterasi pada seluruh elemen array.
    std::cout << "\n--- Range-based For Loop ---" << std::endl;
    std::cout << "Isi array suhu: [ ";
    for (double s : suhu) {
        std::cout << s << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
