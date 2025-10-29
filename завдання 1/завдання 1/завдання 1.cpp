#include <iostream>
using namespace std;

class TwoNumbers {
private:
    double num1;
    double num2;

public:
    // Конструктор за замовчуванням
    TwoNumbers() {
        num1 = 0;
        num2 = 0;
    }

    // Конструктор з параметрами
    TwoNumbers(double a, double b) {
        num1 = a;
        num2 = b;
    }

    // Метод для виведення значень
    void Display() const {
        cout << "Число 1: " << num1 << endl;
        cout << "Число 2: " << num2 << endl;
    }

    // Метод для зміни значень
    void SetValues(double a, double b) {
        num1 = a;
        num2 = b;
    }

    // Метод для знаходження суми
    double Sum() const {
        return num1 + num2;
    }

    // Метод для знаходження більшого значення
    double Max() const {
        return (num1 > num2) ? num1 : num2;
    }
};

int main() {
    setlocale(LC_ALL, "ukr");

    cout << "Демонстрація роботи класу TwoNumbers:\n\n";

    // Об'єкт з початковими значеннями
    TwoNumbers nums1(5, 10);
    cout << "Початкові значення:\n";
    nums1.Display();

    cout << "\nСума чисел: " << nums1.Sum() << endl;
    cout << "Найбільше число: " << nums1.Max() << endl;

    // Змінюємо значення
    nums1.SetValues(8, 3);
    cout << "\nПісля зміни значень:\n";
    nums1.Display();

    cout << "\nСума чисел: " << nums1.Sum() << endl;
    cout << "Найбільше число: " << nums1.Max() << endl;

    return 0;
}