#include <iostream>
#include <string>
using namespace std;

class Train {
private:
    string destination;
    int trainNumber;
    string departureTime;

public:
    // Введення даних
    void Input() {
        cout << "Введіть пункт призначення: ";
        getline(cin, destination);
        cout << "Введіть номер потягу: ";
        cin >> trainNumber;
        cin.ignore();
        cout << "Введіть час відправлення (у форматі ГГ:ХХ): ";
        getline(cin, departureTime);
    }

    // Виведення даних
    void Display() const {
        cout << "\nПотяг №" << trainNumber
            << "\nПункт призначення: " << destination
            << "\nЧас відправлення: " << departureTime << endl;
    }

    // Отримати час (рядком)
    string GetTime() const {
        return departureTime;
    }

    // Отримати номер
    int GetNumber() const {
        return trainNumber;
    }
};

int main() {
    setlocale(LC_ALL, "ukr");

    const int N = 2;
    Train trains[N];

    cout << "Введення інформації про " << N << " потяги:\n";
    for (int i = 0; i < N; i++) {
        cout << "\nПотяг " << i + 1 << ":\n";
        trains[i].Input();
    }

    cout << "\nІнформація про всі потяги:\n";
    for (int i = 0; i < N; i++) {
        trains[i].Display();
    }

    // Знаходимо потяг, який відправляється раніше (порівняння рядків часу)
    if (trains[0].GetTime() < trains[1].GetTime()) {
        cout << "\nРаніше відправляється потяг №" << trains[0].GetNumber() << endl;
    }
    else if (trains[0].GetTime() > trains[1].GetTime()) {
        cout << "\nРаніше відправляється потяг №" << trains[1].GetNumber() << endl;
    }
    else {
        cout << "\nОбидва потяги відправляються одночасно." << endl;
    }

    return 0;
}