#include <iostream>
using namespace std;

// Площадь ромба по диагоналям: S = d1 * d2 / 2
double rhombusAreaDiag(double d1, double d2) {
    return d1 * d2 / 2.0;
}
double rhombusPerimeter(double a) {
    return 4.0 * a;
}


int main() {
    setlocale(LC_ALL, "Russian");
    int choice;
    do {
        cout << "\n=== Вариант 10: расчёты для ромба ===\n";
        cout << "1 - Площадь по диагоналям\n";
        cout << "2 - Периметр по стороне\n";
        cout << "0 - Выход\n";
        cout << "Выбор: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double d1, d2;
            cout << "Введите d1, d2: ";
            cin >> d1 >> d2;
            cout << "S = " << rhombusAreaDiag(d1, d2) << endl;
            break;
        }
        case 2: {
            double a;
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "P = " << rhombusPerimeter(a) << endl;
            break;
        }
        case 0:
            cout << "Выход.\n";
            break;
        default:
            cout << "Неверный пункт.\n";
        }
    } while (choice != 0);
    return 0;
}