// 01_Concurrency_(Threads_Mutexes_Atomics).cpp

#include <iostream>
#include <thread>  // Untuk std::thread
#include <mutex>   // Untuk std::mutex
#include <atomic>  // Untuk std::atomic
#include <vector>
#include <chrono>  // Untuk std::chrono::milliseconds

// Concurrency (Konkurensi) adalah kemampuan program untuk menjalankan
// beberapa bagian kode secara bersamaan (atau tampak bersamaan).
// Di C++, ini dicapai melalui threads (utas).

// --- 1. std::thread ---
// `std::thread` adalah class di C++11 yang merepresentasikan sebuah thread eksekusi.
// Setiap program C++ dimulai dengan satu thread utama (main thread).
// Kita bisa membuat thread baru untuk menjalankan fungsi secara paralel.

void fungsiThread(int id) {
    for (int i = 0; i < 5; ++i) {
        std::cout << "Thread " << id << ": Iterasi " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(100)); // Tidur sebentar
    }
}

// --- Masalah Race Condition ---
// Terjadi ketika beberapa thread mencoba mengakses dan memodifikasi
// sumber daya yang sama secara bersamaan, dan hasil akhirnya bergantung
// pada urutan eksekusi thread.

int counter = 0; // Sumber daya bersama

void incrementCounter() {
    for (int i = 0; i < 100000; ++i) {
        counter++; // Ini adalah operasi yang tidak aman dalam konkurensi
    }
}

// --- 2. std::mutex (Mutual Exclusion) ---
// `std::mutex` adalah mekanisme untuk melindungi sumber daya bersama
// dari race condition. Hanya satu thread yang dapat mengunci mutex pada satu waktu.
// Jika sebuah thread mencoba mengunci mutex yang sudah terkunci, ia akan menunggu.

std::mutex mtx; // Mutex untuk melindungi counter
int safe_counter = 0;

void safeIncrementCounter() {
    for (int i = 0; i < 100000; ++i) {
        mtx.lock(); // Mengunci mutex
        safe_counter++;
        mtx.unlock(); // Melepas kunci mutex
    }
}

// std::lock_guard: Cara yang lebih aman untuk menggunakan mutex.
// Secara otomatis mengunci mutex saat konstruksi dan melepaskannya saat destruksi
// (ketika keluar dari scope), bahkan jika terjadi exception.
void safeIncrementCounterWithLockGuard() {
    for (int i = 0; i < 100000; ++i) {
        std::lock_guard<std::mutex> lock(mtx); // Mengunci mutex
        safe_counter++;
    }
} // Mutex otomatis dilepas di sini

// --- 3. std::atomic ---
// `std::atomic` adalah tipe data yang menjamin bahwa operasi pada variabel
// tersebut (misalnya, increment, decrement, assignment) adalah atomik.
// Artinya, operasi tersebut tidak dapat diinterupsi oleh thread lain.
// Ini adalah cara yang lebih ringan dan seringkali lebih cepat daripada mutex
// untuk operasi sederhana pada variabel tunggal.

std::atomic<int> atomic_counter(0);

void atomicIncrementCounter() {
    for (int i = 0; i < 100000; ++i) {
        atomic_counter++; // Operasi ini atomik
    }
}

int main() {
    std::cout << "--- Contoh std::thread ---" << std::endl;
    std::thread t1(fungsiThread, 1);
    std::thread t2(fungsiThread, 2);

    // `join()`: Menunggu thread selesai eksekusi.
    // Penting untuk memanggil join() atau detach() untuk setiap thread yang dibuat.
    // Jika tidak, program bisa crash saat thread utama berakhir sebelum thread lain.
    t1.join();
    t2.join();
    std::cout << "Semua thread selesai." << std::endl;

    std::cout << "\n--- Contoh Race Condition (Tanpa Proteksi) ---" << std::endl;
    counter = 0; // Reset counter
    std::vector<std::thread> threads_unsafe;
    for (int i = 0; i < 10; ++i) {
        threads_unsafe.push_back(std::thread(incrementCounter));
    }

    for (auto& t : threads_unsafe) {
        t.join();
    }
    // Hasilnya kemungkinan besar bukan 1.000.000 karena race condition.
    std::cout << "Nilai akhir counter (unsafe): " << counter << std::endl;

    std::cout << "\n--- Contoh dengan std::mutex ---" << std::endl;
    safe_counter = 0; // Reset counter
    std::vector<std::thread> threads_mutex;
    for (int i = 0; i < 10; ++i) {
        threads_mutex.push_back(std::thread(safeIncrementCounterWithLockGuard));
    }

    for (auto& t : threads_mutex) {
        t.join();
    }
    // Hasilnya seharusnya 1.000.000.
    std::cout << "Nilai akhir safe_counter (dengan mutex): " << safe_counter << std::endl;

    std::cout << "\n--- Contoh dengan std::atomic ---" << std::endl;
    atomic_counter = 0; // Reset counter
    std::vector<std::thread> threads_atomic;
    for (int i = 0; i < 10; ++i) {
        threads_atomic.push_back(std::thread(atomicIncrementCounter));
    }

    for (auto& t : threads_atomic) {
        t.join();
    }
    // Hasilnya seharusnya 1.000.000.
    std::cout << "Nilai akhir atomic_counter (dengan atomic): " << atomic_counter << std::endl;

    // Kapan menggunakan yang mana?
    // - `std::thread`: Untuk menjalankan tugas secara paralel.
    // - `std::mutex` (atau `std::lock_guard`): Untuk melindungi blok kode yang lebih besar
    //   atau struktur data kompleks dari akses bersamaan.
    // - `std::atomic`: Untuk operasi sederhana pada variabel tunggal yang membutuhkan jaminan atomisitas.

    return 0;
}
