# C++14 dan C++17: Fitur Utama

Setelah C++11 yang membawa banyak perubahan revolusioner, C++14 dan C++17 melanjutkan evolusi bahasa dengan fitur-fitur yang lebih kecil namun signifikan, berfokus pada peningkatan produktivitas, ekspresivitas, dan performa.

## C++14 (Dirilis pada Desember 2014)

C++14 adalah rilis minor yang berfokus pada perbaikan dan penambahan kecil pada C++11. Beberapa fitur utamanya meliputi:

### 1. Generic Lambdas

Memungkinkan parameter lambda dideklarasikan dengan `auto`, membuat lambda lebih generik dan fleksibel.

```cpp
// Sebelum C++14
auto tambah = [](int a, int b) { return a + b; };

// C++14: Generic Lambda
auto generic_tambah = [](auto a, auto b) { // 'auto' sebagai parameter
    return a + b;
};

std::cout << generic_tambah(10, 20) << std::endl;       // int
std::cout << generic_tambah(10.5, 20.5) << std::endl;   // double
std::cout << generic_tambah(std::string("Hello "), std::string("World")) << std::endl; // string
```

### 2. Lambda Capture Expressions (Generalized Lambda Capture)

Memungkinkan inisialisasi variabel baru di dalam capture list lambda, termasuk memindahkan (move) variabel ke dalam lambda.

```cpp
std::unique_ptr<int> ptr = std::make_unique<int>(10);

// C++14: Capture by move
auto process_ptr = [p = std::move(ptr)]() { // 'p' adalah unique_ptr yang dipindahkan
    if (p) {
        std::cout << "Nilai dari ptr yang dipindahkan: " << *p << std::endl;
    }
};

process_ptr();
// std::cout << *ptr; // ERROR: ptr sekarang null
```

### 3. Return Type Deduction for Functions

Compiler dapat menyimpulkan tipe kembalian fungsi secara otomatis jika fungsi tersebut memiliki `return` statement tunggal atau jika semua `return` statement mengembalikan tipe yang sama.

```cpp
// C++14: Return type deduction
auto kali(int a, int b) {
    return a * b; // Compiler menyimpulkan return type adalah int
}

auto bagi(double a, double b) {
    return a / b; // Compiler menyimpulkan return type adalah double
}

std::cout << kali(3, 4) << std::endl;
std::cout << bagi(10.0, 2.5) << std::endl;
```

### 4. Binary Literals and Digit Separators

-   **Binary Literals:** Memungkinkan penulisan angka biner secara langsung menggunakan prefiks `0b` atau `0B`.
-   **Digit Separators:** Menggunakan tanda kutip tunggal (`'`) sebagai pemisah digit untuk meningkatkan keterbacaan angka besar.

```cpp
int flags = 0b1010'0101; // Binary literal dengan digit separator
long long large_num = 1'000'000'000LL; // Digit separator untuk angka besar

std::cout << flags << std::endl;
std::cout << large_num << std::endl;
```

## C++17 (Dirilis pada Desember 2017)

C++17 adalah rilis besar berikutnya yang membawa banyak fitur baru yang signifikan, termasuk perbaikan pada Standard Library.

### 1. Structured Bindings

Memungkinkan dekomposisi objek menjadi variabel-variabel terpisah, sangat berguna untuk tuple, struct, dan array.

```cpp
std::map<std::string, int> scores = {{"Alice", 90}, {"Bob", 85}};

// C++17: Structured Bindings untuk map
for (const auto& [name, score] : scores) {
    std::cout << name << ": " << score << std::endl;
}

struct Point { int x, y; };
Point p = {10, 20};
auto [px, py] = p; // Dekomposisi struct
std::cout << "Point: (" << px << ", " << py << ")" << std::endl;
```

### 2. `if` with Initializer (Selection Statements with Initializer)

Memungkinkan deklarasi variabel di dalam kondisi `if` atau `switch` yang scope-nya terbatas pada statement tersebut.

```cpp
std::vector<int> v = {1, 2, 3, 4, 5};

// C++17: if with initializer
if (const auto it = std::find(v.begin(), v.end(), 3); it != v.end()) {
    std::cout << "Found 3 at index " << std::distance(v.begin(), it) << std::endl;
} else {
    std::cout << "3 not found." << std::endl;
}

// Variabel 'it' hanya ada di dalam scope if/else
// std::cout << *it; // ERROR
```

### 3. `std::optional`, `std::variant`, `std::any`

Penambahan penting pada Standard Library untuk menangani nilai opsional, tipe data yang bervariasi, dan tipe data dinamis.

-   **`std::optional<T>`:** Merepresentasikan nilai yang mungkin ada atau tidak ada. Menggantikan penggunaan pointer atau nilai sentinel untuk menunjukkan ketiadaan.

    ```cpp
    #include <optional>
    std::optional<std::string> getName(bool exists) {
        if (exists) return "Alice";
        return {}; // Mengembalikan optional kosong
    }

    if (auto name = getName(true)) {
        std::cout << "Name: " << *name << std::endl;
    }
    if (!getName(false)) {
        std::cout << "No name found." << std::endl;
    }
    ```

-   **`std::variant<Types...>`:** Merepresentasikan nilai yang bisa menjadi salah satu dari beberapa tipe yang ditentukan, tetapi hanya satu pada satu waktu. Mirip dengan union yang type-safe.

    ```cpp
    #include <variant>
    std::variant<int, double, std::string> data;
    data = 10; // data sekarang int
    std::cout << std::get<int>(data) << std::endl;
    data = 3.14; // data sekarang double
    std::cout << std::get<double>(data) << std::endl;
    ```

-   **`std::any`:** Merepresentasikan nilai dari tipe apa pun. Mirip dengan `void*` tetapi type-safe dan mengelola memori.

    ```cpp
    #include <any>
    std::any value;
    value = 10; // value sekarang int
    std::cout << std::any_cast<int>(value) << std::endl;
    value = std::string("Hello"); // value sekarang string
    std::cout << std::any_cast<std::string>(value) << std::endl;
    ```

### 4. Fold Expressions (untuk Variadic Templates)

Menyederhanakan operasi pada parameter pack dari variadic templates.

```cpp
// C++17: Fold Expression
template<typename... Args>
auto sum(Args... args) {
    return (args + ...); // Menjumlahkan semua argumen
}

std::cout << sum(1, 2, 3, 4, 5) << std::endl; // Output: 15
std::cout << sum(1.0, 2.5, 3.5) << std::endl; // Output: 7
```

### 5. Filesystem Library (`std::filesystem`)

Menyediakan cara standar dan portabel untuk berinteraksi dengan sistem file (membuat direktori, memeriksa ukuran file, dll.).

```cpp
#include <filesystem>
namespace fs = std::filesystem;

// C++17: Filesystem
fs::path p = "./my_directory";
if (!fs::exists(p)) {
    fs::create_directory(p);
    std::cout << "Directory created: " << p << std::endl;
}
```

C++14 dan C++17 membawa banyak kemudahan dan kekuatan baru, membuat C++ semakin modern dan menyenangkan untuk digunakan.
