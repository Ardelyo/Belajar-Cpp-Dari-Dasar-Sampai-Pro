# Komentar dan Gaya Penulisan Kode C++

Menulis kode yang tidak hanya berfungsi tetapi juga mudah dibaca dan dipahami adalah keterampilan penting bagi setiap programmer. Komentar dan gaya penulisan yang konsisten adalah kunci untuk mencapai hal ini.

## Komentar

Komentar adalah teks di dalam kode sumber yang diabaikan oleh compiler. Tujuannya adalah untuk memberikan penjelasan kepada manusia (programmer lain atau diri Anda di masa depan) tentang cara kerja kode.

Ada dua jenis komentar utama di C++:

### 1. Komentar Satu Baris (Single-line Comment)

Dimulai dengan `//`. Semua teks dari `//` hingga akhir baris akan dianggap sebagai komentar.

```cpp
// Ini adalah komentar satu baris.

int x = 10; // Komentar juga bisa diletakkan di akhir baris untuk menjelaskan variabel atau perintah.
```

Komentar ini sangat berguna untuk penjelasan singkat dan cepat.

### 2. Komentar Multi-baris (Multi-line Comment)

Dimulai dengan `/*` dan diakhiri dengan `*/`. Semua teks di antara penanda ini akan dianggap sebagai komentar, bahkan jika mencakup beberapa baris.

```cpp
/*
  Ini adalah komentar multi-baris.
  Sangat berguna untuk memberikan penjelasan yang lebih panjang dan mendetail,
  seperti deskripsi fungsi, lisensi, atau untuk menonaktifkan
  sebuah blok kode sementara (commenting out).
*/
void myFunction() {
    // ...
}
```

**Kapan Harus Menulis Komentar?**

-   **Bukan "Apa" tapi "Mengapa":** Hindari menulis komentar yang hanya menjelaskan *apa* yang dilakukan oleh kode. Kode itu sendiri seharusnya sudah cukup jelas.

    ```cpp
    // Buruk: Menambahkan 1 ke i
    i++;

    // Baik: Menjelaskan alasan di balik kode yang kompleks atau tidak terduga
    // Kita perlu memproses item terakhir secara terpisah karena alasan X.
    processLastItem(item);
    ```

-   **Dokumentasi Fungsi:** Berikan deskripsi singkat tentang apa yang dilakukan fungsi, apa parameternya, dan apa nilai yang dikembalikannya.
-   **Menandai Tugas:** Gunakan komentar untuk menandai pekerjaan yang belum selesai, misalnya `// TODO: Implementasikan error handling`.

## Gaya Penulisan (Coding Style)

Gaya penulisan adalah seperangkat aturan tentang bagaimana kode diformat. Gaya yang konsisten membuat kode lebih mudah dibaca dan terlihat profesional. Beberapa aspek penting dari gaya penulisan:

### 1. Penamaan (Naming Convention)

-   **Variabel dan Fungsi:** Gunakan `camelCase` (contoh: `namaVariabel`, `hitungTotal`) atau `snake_case` (contoh: `nama_variabel`, `hitung_total`). Pilih salah satu dan konsistenlah. `snake_case` lebih umum di C++.
-   **Class dan Struct:** Gunakan `PascalCase` atau `CamelCase` (contoh: `Mahasiswa`, `DataManager`).
-   **Konstanta:** Gunakan `UPPER_SNAKE_CASE` (contoh: `PI`, `MAX_BUFFER_SIZE`).
-   Gunakan nama yang deskriptif. Hindari nama satu huruf seperti `a`, `b`, `x` kecuali untuk variabel loop (`i`, `j`, `k`).

### 2. Indentasi dan Tanda Kurung Kurawal

-   **Indentasi:** Gunakan spasi (biasanya 4) atau tab untuk setiap level indentasi. Jangan mencampur keduanya. Spasi lebih disarankan.
-   **Kurung Kurawal (`{}`):** Ada dua gaya utama:
    -   **Allman Style:** Kurung kurawal pembuka diletakkan di baris baru.
        ```cpp
        if (kondisi)
        {
            // kode
        }
        ```
    -   **K&R Style:** Kurung kurawal pembuka diletakkan di akhir baris yang sama.
        ```cpp
        if (kondisi) {
            // kode
        }
        ```
    Keduanya diterima secara luas. Pilih satu dan gunakan secara konsisten. K&R lebih umum di banyak proyek C++.

### 3. Spasi

-   Gunakan spasi di sekitar operator (`x = a + b;` bukan `x=a+b;`).
-   Gunakan spasi setelah koma (`myFunction(arg1, arg2);`).

### Contoh Gaya yang Baik

```cpp
#define MAX_ITEMS 100

class Player {
public:
    void calculateScore(int bonusPoints) {
        int finalScore = currentScore + bonusPoints;
        if (finalScore > highScore) {
            highScore = finalScore;
        }
    }

private:
    int currentScore;
    int highScore;
};

int main() {
    Player mainPlayer;
    mainPlayer.calculateScore(20);

    return 0;
}
```

**Kesimpulan:** Mengadopsi gaya penulisan yang bersih dan memberikan komentar yang bermanfaat adalah bagian penting dari menjadi seorang developer profesional. Ini menunjukkan perhatian terhadap detail dan rasa hormat kepada rekan tim Anda.
