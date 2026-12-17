// Клименко ДО, вариант 10
#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

// ===== Расчётные функции варианта 10 (ромб) =====

// Площадь ромба по диагоналям: S = d1 * d2 / 2
double rhombusAreaDiag(double d1, double d2) {
    return d1 * d2 / 2.0;
}

// Периметр ромба по стороне: P = 4 * a
double rhombusPerimeter(double a) {
    return 4.0 * a;
}

// Сторона ромба по диагоналям: a = sqrt((d1/2)^2 + (d2/2)^2)
double rhombusSideFromDiag(double d1, double d2) {
    return sqrt((d1 / 2.0) * (d1 / 2.0) + (d2 / 2.0) * (d2 / 2.0));
}

// Ввод положительного числа с проверкой
double readPositive(const char* prompt) {
    double v;
    while (true) {
        cout << prompt;
        cin >> v;
        if (cin.fail() || v <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка: введите положительное число.\n";
        }
        else {
            return v;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int choice;

    do {
        cout << "\n--- Программа расчётов ромба. Вариант 10 ---\n";
        cout << "1 - Площадь по диагоналям  S = d1*d2/2\n";
        cout << "2 - Периметр по стороне    P = 4*a\n";
        cout << "3 - Сторона по диагоналям  a = sqrt((d1/2)^2+(d2/2)^2)\n";
        cout << "0 - Выход\n";
        cout << "Выбор: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double d1 = readPositive("Введите диагональ d1: ");
            double d2 = readPositive("Введите диагональ d2: ");
            cout << "Площадь ромба S = " << rhombusAreaDiag(d1, d2) << endl;
            break;
        }
        case 2: {
            double a = readPositive("Введите сторону a: ");
            cout << "Периметр ромба P = " << rhombusPerimeter(a) << endl;
            break;
        }
        case 3: {
            double d1 = readPositive("Введите диагональ d1: ");
            double d2 = readPositive("Введите диагональ d2: ");
            double a = rhombusSideFromDiag(d1, d2);
            cout << "Сторона ромба a = " << a << endl;
            cout << "Периметр P = " << rhombusPerimeter(a) << endl;
            break;
        }
        case 0:
            cout << "Выход из программы.\n";
            break;
        default:
            cout << "Неверный пункт меню. Повторите ввод.\n";
        }
    } while (choice != 0);

    return 0;
}