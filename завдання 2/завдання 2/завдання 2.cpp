#include <iostream>
using namespace std;

class Counter {
private:
    int value;

public:
    // Конструктор
    Counter() {
        value = 0;
    }

    // Збільшити значення на 1
    void Increment() {
        if (value < 9) value++;
        else value = 0; // якщо дійшли до 9 — повертаємося до 0
    }

    // Зменшити значення на 1
    void Decrement() {
        if (value > 0) value--;
        else value = 9; // якщо менше 0 — повертаємось до 9
    }

    // Отримати значення
    int GetValue() const {
        return value;
    }

    // Скинути лічильник
    void Reset() {
        value = 0;
    }
};

int main() {
    setlocale(LC_ALL, "ukr");

    Counter c;

    cout << "Початкове значення лічильника: " << c.GetValue() << endl;

    cout << "\nІнкрементуємо 5 разів:" << endl;
    for (int i = 0; i < 5; i++) {
        c.Increment();
        cout << "Значення: " << c.GetValue() << endl;
    }

    cout << "\nДекрементуємо 3 рази:" << endl;
    for (int i = 0; i < 3; i++) {
        c.Decrement();
        cout << "Значення: " << c.GetValue() << endl;
    }

    cout << "\nСкидаємо лічильник." << endl;
    c.Reset();
    cout << "Поточне значення: " << c.GetValue() << endl;

    return 0;
}