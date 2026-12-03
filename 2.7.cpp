#include <cmath>
#include <iostream>
using namespace std;
void Mean(double, double, double&, double&);
int main() {
    double X, Y;
    double AMean, GMean;

    while (true) {
        cout << "Введите X и Y (0 и 0 - выход): ";
        cin >> X >> Y;

        if (X == 0 && Y == 0) {
            cout << "Выход";
            break;
        }

        Mean(X, Y, AMean, GMean);

        cout << "Среднее арифметическое = " << AMean << endl;
        cout << "Среднее геометрическое = " << GMean << endl;
    }
    return 0;
}

void Mean(double X, double Y, double& AMean, double& GMean) {
    AMean = (X + Y) / 2.0;
    GMean = sqrt(abs(X * Y));
}