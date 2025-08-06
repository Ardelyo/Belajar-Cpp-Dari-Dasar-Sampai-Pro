// 01_Templates_Fungsi_dan_Class.cpp

#include <iostream>
#include <string>

// Templates adalah fitur C++ yang memungkinkan kita menulis kode generik.
// Artinya, kita bisa menulis fungsi atau class yang dapat beroperasi
// dengan tipe data apa pun, tanpa perlu menulis ulang kode untuk setiap tipe.
// Ini adalah bentuk dari "Generic Programming".

// --- Function Templates ---
// Memungkinkan fungsi untuk beroperasi pada tipe data yang berbeda.
// Sintaks: template <typename T> atau template <class T>

// Contoh 1: Fungsi untuk membandingkan dua nilai (maksimum)
template <typename T>
T maksimum(T a, T b) {
    return (a > b) ? a : b;
}

// Contoh 2: Fungsi untuk mencetak elemen array
template <typename T>
void cetakArray(T arr[], int ukuran) {
    std::cout << "[ ";
    for (int i = 0; i < ukuran; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;
}

// --- Class Templates ---
// Memungkinkan class untuk beroperasi pada tipe data yang berbeda.
// Contoh: Class Stack generik yang bisa menyimpan tipe data apa pun.

template <typename T>
class Stack {
private:
    T* arr;      // Pointer ke array dinamis
    int top;     // Indeks elemen teratas
    int capacity; // Kapasitas stack

public:
    // Constructor
    Stack(int size) : capacity(size), top(-1) {
        arr = new T[capacity];
        std::cout << "Stack dengan kapasitas " << capacity << " dibuat." << std::endl;
    }

    // Destructor
    ~Stack() {
        delete[] arr;
        std::cout << "Stack dihancurkan." << std::endl;
    }

    // Method untuk menambahkan elemen ke stack
    void push(T data) {
        if (isFull()) {
            std::cout << "Stack penuh! Tidak bisa menambahkan " << data << std::endl;
            return;
        }
        arr[++top] = data;
        std::cout << data << " ditambahkan ke stack." << std::endl;
    }

    // Method untuk mengambil elemen dari stack
    T pop() {
        if (isEmpty()) {
            std::cout << "Stack kosong! Tidak ada yang bisa diambil." << std::endl;
            // Dalam aplikasi nyata, Anda mungkin akan melempar exception di sini.
            return T(); // Mengembalikan nilai default untuk tipe T
        }
        return arr[top--];
    }

    // Method untuk melihat elemen teratas tanpa menghapusnya
    T peek() {
        if (isEmpty()) {
            std::cout << "Stack kosong!" << std::endl;
            return T();
        }
        return arr[top];
    }

    // Method untuk memeriksa apakah stack kosong
    bool isEmpty() {
        return top == -1;
    }

    // Method untuk memeriksa apakah stack penuh
    bool isFull() {
        return top == capacity - 1;
    }

    int size() {
        return top + 1;
    }
};

int main() {
    // --- Menggunakan Function Templates ---
    std::cout << "--- Function Templates ---" << std::endl;
    std::cout << "Maksimum (int): " << maksimum(10, 5) << std::endl;
    std::cout << "Maksimum (double): " << maksimum(3.14, 2.71) << std::endl;
    std::cout << "Maksimum (char): " << maksimum('Z', 'A') << std::endl;
    std::cout << "Maksimum (string): " << maksimum(std::string("apel"), std::string("jeruk")) << std::endl;

    int intArray[] = {1, 2, 3, 4, 5};
    double doubleArray[] = {1.1, 2.2, 3.3};
    std::string stringArray[] = {"satu", "dua", "tiga"};

    std::cout << "Array Integer: ";
    cetakArray(intArray, 5);
    std::cout << "Array Double: ";
    cetakArray(doubleArray, 3);
    std::cout << "Array String: ";
    cetakArray(stringArray, 3);

    // --- Menggunakan Class Templates ---
    std::cout << "\n--- Class Templates ---" << std::endl;

    // Membuat Stack untuk integer
    Stack<int> intStack(3);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.push(40); // Stack penuh

    std::cout << "Elemen teratas intStack: " << intStack.peek() << std::endl;
    std::cout << "Pop dari intStack: " << intStack.pop() << std::endl;
    std::cout << "Elemen teratas intStack: " << intStack.peek() << std::endl;

    std::cout << "\n";

    // Membuat Stack untuk string
    Stack<std::string> stringStack(2);
    stringStack.push("Hello");
    stringStack.push("World");
    stringStack.push("C++"); // Stack penuh

    std::cout << "Elemen teratas stringStack: " << stringStack.peek() << std::endl;
    std::cout << "Pop dari stringStack: " << stringStack.pop() << std::endl;
    std::cout << "Elemen teratas stringStack: " << stringStack.peek() << std::endl;

    // Manfaat Templates:
    // - Reusability: Menulis kode sekali, gunakan untuk banyak tipe data.
    // - Type Safety: Compiler memeriksa tipe data saat kompilasi, bukan saat runtime.
    // - Efisiensi: Tidak ada overhead runtime dibandingkan dengan polymorphism (virtual functions).

    return 0;
}
