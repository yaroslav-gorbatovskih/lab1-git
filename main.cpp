#include <iostream>
#include <cmath>
using namespace std;

// ===== Расчётные функции варианта 6 =====

// Площадь равностороннего треугольника со стороной a
double equilateralArea(double a) {
    return (sqrt(3.0) / 4.0) * a * a;
}

// ===== Главная функция: меню =====

int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Вариант 6: равносторонний треугольник ===\n";
        cout << "1. Площадь\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) {
                    cout << "Ошибка: сторона должна быть больше 0.\n";
                } else {
                    cout << "Площадь = " << equilateralArea(a) << "\n";
                }
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}