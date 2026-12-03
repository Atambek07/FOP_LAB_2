#include <iostream>
using namespace std;
void Minmax(double&, double&);
int main() {
    double A, B, C, D;

    while (true) {
        cout << "Введите четыре вещественных числа A, B, C, D (0 0 0 0 - выход): ";
        cin >> A >> B >> C >> D;

        if (A == 0 && B == 0 && C == 0 && D == 0) {
            cout << "Выход";
            break;
        }

        Minmax(A, B);
        Minmax(C, D);
        Minmax(A, C);
        Minmax(B, D);

        cout << "Минимальное значение = " << A << endl;
        cout << "Максимальное значение = " << D << endl;

    }
    return 0;
}

void Minmax(double& X, double& Y) {
    double temp;
    if (X > Y) {
        temp = X;
        X = Y;
        Y = temp;
    }
}