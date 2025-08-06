# C++20 dan Seterusnya: Fitur Utama (Concepts, Ranges, Coroutines)

C++20 adalah rilis standar C++ terbesar sejak C++11, memperkenalkan fitur-fitur revolusioner yang mengubah cara kita menulis kode C++. Fokus utamanya adalah pada peningkatan ekspresivitas, keamanan, dan performa, terutama dalam pemrograman generik dan konkurensi.

## C++20 (Dirilis pada Februari 2020)

### 1. Concepts

Concepts adalah mekanisme baru untuk membatasi parameter template. Sebelum Concepts, kesalahan template seringkali menghasilkan pesan error yang panjang dan sulit dipahami (SFINAE - Substitution Failure Is Not An Error). Concepts memungkinkan Anda untuk menentukan persyaratan (constraints) pada tipe template, sehingga error dapat dideteksi lebih awal (saat kompilasi) dengan pesan yang lebih jelas.

```cpp
#include <iostream>
#include <vector>
#include <list>
#include <concepts> // Untuk std::integral, std::totally_ordered, dll.

// Contoh Concept sederhana: Memastikan tipe adalah integral
template <typename T>
concept Integral = std::is_integral_v<T>;

// Menggunakan Concept pada fungsi template
template <Integral T>
T add(T a, T b) {
    return a + b;
}

// Contoh Concept yang lebih kompleks: Memastikan tipe adalah kontainer dengan begin() dan end()
// dan elemennya dapat dibandingkan
template <typename Container>
concept SortableContainer = requires(Container c) {
    // Memiliki begin() dan end() yang mengembalikan iterator
    { c.begin() } -> std::input_or_output_iterator;
    { c.end() } -> std::input_or_output_iterator;
    // Elemennya dapat dibandingkan (misal: dengan <)
    requires std::totally_ordered<typename Container::value_type>;
};

// Fungsi yang hanya menerima kontainer yang dapat diurutkan
template <SortableContainer C>
void print_and_sort(C& container) {
    std::cout << "Original: ";
    for (const auto& x : container) {
        std::cout << x << " ";
    }
    std::cout << std::endl;

    std::sort(container.begin(), container.end());

    std::cout << "Sorted:   ";
    for (const auto& x : container) {
        std::cout << x << " ";
    n}
    std::cout << std::endl;
}

int main() {
    std::cout << "--- Concepts ---" << std::endl;
    std::cout << "add(5, 3): " << add(5, 3) << std::endl;
    // std::cout << add(5.0, 3.0); // ERROR: double tidak memenuhi konsep Integral

    std::vector<int> v = {3, 1, 4, 1, 5, 9};
    print_and_sort(v);

    std::list<double> l = {2.7, 1.4, 3.1};
    print_and_sort(l);

    // std::string s = "hello";
    // print_and_sort(s); // ERROR: string tidak memenuhi konsep SortableContainer

    return 0;
}
```

### 2. Ranges

Ranges adalah abstraksi baru yang memungkinkan algoritma STL untuk beroperasi langsung pada kontainer atau rentang data, tanpa perlu secara eksplisit menggunakan `begin()` dan `end()` iterator. Ini membuat kode lebih ringkas, mudah dibaca, dan lebih *composable*.

```cpp
#include <iostream>
#include <vector>
#include <ranges>   // Untuk std::views, std::ranges
#include <algorithm> // Untuk std::ranges::sort, dll.

int main() {
    std::cout << "\n--- Ranges ---" << std::endl;
    std::vector<int> numbers = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // Filter angka genap dan kalikan 2, lalu cetak
    // Tanpa Ranges:
    // for (int n : numbers) {
    //     if (n % 2 == 0) {
    //         std::cout << n * 2 << " ";
    //     }
    // }

    // Dengan Ranges (menggunakan pipe operator |)
    auto result = numbers | std::views::filter([](int n){ return n % 2 == 0; })
                            | std::views::transform([](int n){ return n * 2; });

    std::cout << "Even numbers doubled: ";
    for (int n : result) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // Mengurutkan vector menggunakan ranges
    std::vector<int> unsorted = {5, 2, 8, 1, 9};
    std::ranges::sort(unsorted);
    std::cout << "Sorted vector: ";
    for (int n : unsorted) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}
```

### 3. Coroutines

Coroutines adalah fitur untuk pemrograman asinkron dan konkurensi yang lebih efisien. Mereka memungkinkan fungsi untuk ditangguhkan (suspend) dan dilanjutkan (resume) eksekusinya, memungkinkan kontrol yang lebih halus atas alur eksekusi dibandingkan dengan thread tradisional. Ini sangat berguna untuk I/O asinkron, generator, dan state machines.

```cpp
// Coroutines adalah topik yang kompleks dan membutuhkan pemahaman mendalam
// tentang konsep asinkron dan manajemen state.
// Implementasi penuh coroutine memerlukan dukungan compiler dan library yang spesifik.
// Contoh di sini adalah representasi konseptual.

#include <iostream>
#include <coroutine>
#include <optional>

// Contoh sederhana generator (yield-like behavior)
// Ini adalah contoh konseptual, implementasi sebenarnya lebih kompleks.

struct Generator {
    struct promise_type {
        int value_;
        std::suspend_always yield_value(int value) {
            value_ = value;
            return {};
        }
        std::suspend_always initial_suspend() { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        Generator get_return_object() { return Generator{std::coroutine_handle<promise_type>::from_promise(*this)}; }
        void unhandled_exception() { std::terminate(); }
        void return_void() {}
    };

    std::coroutine_handle<promise_type> handle_;

    bool next() {
        handle_.resume();
        return !handle_.done();
    }

    int value() { return handle_.promise().value_; }

    ~Generator() { if (handle_) handle_.destroy(); }
};

Generator generateNumbers(int start, int end) {
    for (int i = start; i <= end; ++i) {
        co_yield i; // co_yield adalah keyword coroutine
    }
}

int main() {
    std::cout << "\n--- Coroutines (Konseptual) ---" << std::endl;
    auto gen = generateNumbers(1, 5);
    while (gen.next()) {
        std::cout << "Generated: " << gen.value() << std::endl;
    }

    return 0;
}
```

### Fitur C++20 Lainnya yang Penting:

-   **Modules:** Sistem modularisasi baru yang bertujuan untuk menggantikan header files, mempercepat waktu kompilasi dan menyederhanakan manajemen dependensi.
-   **Three-way Comparison Operator (`<=>` atau Spaceship Operator):** Menyederhanakan implementasi operator perbandingan (`<`, `>`, `==`, dll.).
-   **`std::jthread`:** Thread yang secara otomatis bergabung (join) saat dihancurkan, mengurangi risiko error.
-   **Atomic Smart Pointers:** `std::atomic<std::shared_ptr>` dan `std::atomic<std::weak_ptr>` untuk operasi atomik pada smart pointers.

C++20 menandai era baru dalam pengembangan C++, menyediakan alat yang lebih kuat dan aman untuk membangun aplikasi modern.
