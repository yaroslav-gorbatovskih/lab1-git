// Лабораторная работа № 1. Вариант 6.
// Выполнил: Горбатовских Я. А., группа ПИ-63.
#include <iostream>
#include <cmath>
using namespace std;

// ===== Расчётные функции варианта 6 =====

// Площадь равностороннего треугольника со стороной a
double equilateralArea(double a) {
    return (sqrt(3.0) / 4.0) * a * a;
}

// Периметр равностороннего треугольника со стороной a
double equilateralPerimeter(double a) {
    return 3.0 * a;
}

// Высота равностороннего треугольника со стороной a
double equilateralHeight(double a) {
    return (a * sqrt(3.0)) / 2.0;
}

// ===== Главная функция: меню =====

int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Калькулятор. Вариант 6: равносторонний треугольник ===\n";
        cout << "3. Высота\n";
        cout << "2. Периметр\n";
        cout << "1. Площадь\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 3:
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) {
                    cout << "Ошибка: сторона должна быть больше 0.\n";
                }
                else {
                    cout << "Высота = " << equilateralHeight(a) << "\n";
                }
                break;
            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) {
                    cout << "Ошибка: сторона должна быть больше 0.\n";
                }
                else {
                    cout << "Периметр = " << equilateralPerimeter(a) << "\n";
                }
                break;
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