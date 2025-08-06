# Pola Desain (Design Patterns)

Pola Desain (Design Patterns) adalah solusi umum yang dapat digunakan kembali untuk masalah-masalah yang sering muncul dalam desain perangkat lunak. Mereka bukan kode yang siap pakai, melainkan deskripsi atau template tentang bagaimana menyelesaikan masalah tertentu dalam berbagai situasi. Menggunakan pola desain membantu menciptakan kode yang lebih fleksibel, dapat dipelihara, dan mudah dipahami.

Pola desain dikategorikan menjadi tiga jenis utama:

1.  **Creational Patterns:** Berurusan dengan mekanisme pembuatan objek, mencoba menciptakan objek dengan cara yang sesuai untuk situasi tersebut.
2.  **Structural Patterns:** Berurusan dengan komposisi class dan objek, bagaimana mereka dapat digabungkan untuk membentuk struktur yang lebih besar.
3.  **Behavioral Patterns:** Berurusan dengan algoritma dan penugasan tanggung jawab antar objek.

Berikut adalah beberapa pola desain yang paling umum dan berguna:

## 1. Creational Patterns

### a. Singleton Pattern

**Tujuan:** Memastikan bahwa sebuah class hanya memiliki satu instance (objek) dan menyediakan titik akses global ke instance tersebut.

**Kapan Digunakan:** Ketika Anda membutuhkan satu dan hanya satu instance dari sebuah class, seperti manajer konfigurasi, pool koneksi database, atau logger.

**Contoh Konseptual:**

```cpp
class Logger {
private:
    static Logger* instance; // Pointer ke instance tunggal
    Logger() { /* Private constructor */ }

public:
    static Logger* getInstance() {
        if (instance == nullptr) {
            instance = new Logger();
        }
        return instance;
    }

    void log(const std::string& message) {
        std::cout << "LOG: " << message << std::endl;
    }

    // Hindari copy dan assignment
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
};

Logger* Logger::instance = nullptr;

// Penggunaan:
// Logger::getInstance()->log("Aplikasi dimulai.");
```

### b. Factory Method Pattern

**Tujuan:** Mendefinisikan antarmuka untuk membuat objek, tetapi membiarkan subclass memutuskan class mana yang akan di-instansiasi. Factory Method memungkinkan class menunda instansiasi ke subclass.

**Kapan Digunakan:** Ketika sebuah class tidak dapat mengantisipasi class objek mana yang perlu dibuat, atau ketika Anda ingin mendelegasikan tanggung jawab pembuatan objek ke subclass.

**Contoh Konseptual:**

```cpp
class Product { /* Interface */ };
class ConcreteProductA : public Product { /* Implementation */ };
class ConcreteProductB : public Product { /* Implementation */ };

class Creator {
public:
    virtual Product* factoryMethod() = 0;
    // ... operasi lain yang menggunakan factoryMethod
};

class ConcreteCreatorA : public Creator {
public:
    Product* factoryMethod() override { return new ConcreteProductA(); }
};

// Penggunaan:
// Creator* creator = new ConcreteCreatorA();
// Product* product = creator->factoryMethod();
```

## 2. Structural Patterns

### a. Adapter Pattern

**Tujuan:** Mengubah antarmuka sebuah class menjadi antarmuka lain yang diharapkan klien. Adapter memungkinkan class bekerja sama yang seharusnya tidak bisa karena antarmuka yang tidak kompatibel.

**Kapan Digunakan:** Ketika Anda ingin menggunakan class yang sudah ada, tetapi antarmukanya tidak cocok dengan yang Anda butuhkan.

**Contoh Konseptual:**

```cpp
// Class yang ada (Adaptee)
class OldSystem {
public:
    void specificRequest() { std::cout << "Old system specific request." << std::endl; }
};

// Antarmuka yang diharapkan klien (Target)
class Target {
public:
    virtual void request() = 0;
};

// Adapter
class Adapter : public Target {
private:
    OldSystem* oldSystem;
public:
    Adapter(OldSystem* os) : oldSystem(os) {}
    void request() override { oldSystem->specificRequest(); }
};

// Penggunaan:
// OldSystem* old = new OldSystem();
// Target* adapter = new Adapter(old);
// adapter->request();
```

## 3. Behavioral Patterns

### a. Observer Pattern

**Tujuan:** Mendefinisikan ketergantungan satu-ke-banyak antara objek sehingga ketika satu objek (subjek) berubah keadaan, semua objek yang bergantung padanya (observer) diberitahu dan diperbarui secara otomatis.

**Kapan Digunakan:** Ketika perubahan pada satu objek memerlukan perubahan pada objek lain, dan Anda tidak ingin objek-objek tersebut digabungkan secara erat.

**Contoh Konseptual:**

```cpp
#include <vector>
#include <algorithm>

class Observer {
public:
    virtual void update(const std::string& message) = 0;
};

class Subject {
private:
    std::vector<Observer*> observers;
public:
    void attach(Observer* obs) { observers.push_back(obs); }
    void detach(Observer* obs) {
        observers.erase(std::remove(observers.begin(), observers.end(), obs), observers.end());
    }
    void notify(const std::string& message) {
        for (Observer* obs : observers) {
            obs->update(message);
        }
    }
};

class ConcreteObserver : public Observer {
private:
    std::string name;
public:
    ConcreteObserver(const std::string& n) : name(n) {}
    void update(const std::string& message) override {
        std::cout << name << " received update: " << message << std::endl;
    }
};

// Penggunaan:
// Subject s;
// ConcreteObserver obs1("Observer 1");
// ConcreteObserver obs2("Observer 2");
// s.attach(&obs1);
// s.attach(&obs2);
// s.notify("Data changed!");
```

### b. Strategy Pattern

**Tujuan:** Mendefinisikan keluarga algoritma, membungkus masing-masing algoritma, dan membuat mereka dapat dipertukarkan. Strategy memungkinkan algoritma bervariasi secara independen dari klien yang menggunakannya.

**Kapan Digunakan:** Ketika Anda memiliki beberapa algoritma untuk tugas yang sama, dan Anda ingin dapat memilih algoritma mana yang akan digunakan pada waktu run-time.

**Contoh Konseptual:**

```cpp
// Interface Strategy
class PaymentStrategy {
public:
    virtual void pay(int amount) = 0;
};

// Concrete Strategies
class CreditCardPayment : public PaymentStrategy {
public:
    void pay(int amount) override { std::cout << "Paying " << amount << " via Credit Card." << std::endl; }
};

class PayPalPayment : public PaymentStrategy {
public:
    void pay(int amount) override { std::cout << "Paying " << amount << " via PayPal." << std::endl; }
};

// Context
class ShoppingCart {
private:
    PaymentStrategy* strategy;
public:
    void setPaymentStrategy(PaymentStrategy* s) { strategy = s; }
    void checkout(int amount) {
        if (strategy) {
            strategy->pay(amount);
        } else {
            std::cout << "No payment strategy set." << std::endl;
        }
    }
};

// Penggunaan:
// ShoppingCart cart;
// CreditCardPayment creditCard;
// PayPalPayment payPal;
// cart.setPaymentStrategy(&creditCard);
// cart.checkout(100);
// cart.setPaymentStrategy(&payPal);
// cart.checkout(50);
```

Memahami dan menerapkan pola desain adalah tanda kematangan dalam pengembangan perangkat lunak. Mereka menyediakan kosakata umum untuk membahas solusi desain dan membantu membangun sistem yang lebih kuat dan mudah dipelihara.
