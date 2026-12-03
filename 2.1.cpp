#include <iostream>
using namespace std;

void cylinder(double, double, double*, double*);

int main() {
    double r, h;
    double area, volume;
    int k;

    while (true) {
        cout << "Введите радиус цилиндра: ";
        cin >> r;

        cout << "Введите высоту цилиндра: ";
        cin >> h;


        cylinder(r, h, &area, &volume);

        cout << "Площадь полной поверхности цилиндра = " << area << endl;
        cout << "Объем цилиндра = " << volume << endl;

        do {
            cout << "Продолжить - 1, Выход - 0: ";
            cin >> k;
        } while (k != 0 && k != 1);

        if (k == 0) {
            break;
        }
    }

    return 0;
}

void cylinder(double r, double h, double* area, double* volume) {
    double pi;
    pi = 3.1415926535;

    *area = 2 * pi * r * h + 2 * pi * r * r;
    *volume = pi * r * r * h;
}