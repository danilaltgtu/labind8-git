// Лабораторная работа № 1. Вариант 19 (Эллипс).
// Выполнил: [Твоя Фамилия И.О.], группа [Твоя группа]
#include <iostream>
#include <cmath>

using namespace std;

// === ГЛОБАЛЬНЫЕ КОНСТАНТЫ ===
const double PI = 3.14159265358979323846;

// === РАСЧЕТНЫЕ ФУНКЦИИ ВАРИАНТА ===

// Площадь эллипса: S = pi * a * b
double ellipseArea(double a, double b) {
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: полуоси должны быть положительными!\n";
        return 0;
    }
    else return PI * a * b;
}

// Периметр эллипса (формула Рамануджана): P = pi * (3(a+b) - sqrt((3a+b)(a+3b)))
double ellipsePerimeter(double a, double b) {
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: полуоси должны быть положительными!\n";
        return 0;
    }
    else return PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

// === ГЛАВНАЯ ФУНКЦИЯ (МЕНЮ) ===
int main() {
    int choice;
    double a, b;

    do {
        cout << "\n--- Программа расчетов. Вариант 19 ---\n";
        cout << "1. Вычислить площадь\n";
        cout << "2. Вычислить периметр\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите полуось a: "; cin >> a;
            cout << "Введите полуось b: "; cin >> b;
            cout << "Площадь = " << ellipseArea(a, b) << endl;
            break;
        case 2:
            cout << "Введите полуось a: "; cin >> a;
            cout << "Введите полуось b: "; cin >> b;
            cout << "Периметр = " << ellipsePerimeter(a, b) << endl;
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