#include <iostream>
using namespace std;
void IncTime(int*, int*, int*, int);
int main() {
    int H, M, S, T;

    while (true) {
        ret:cout << "Введите время (H M S) через пробел (0 0 0 для выхода): ";
        cin >> H >> M >> S;

        if (H == 0 && M == 0 && S == 0) {
            cout << "Выход из программы." << endl;
            break;
        }

        if (H < 0 || H > 23 || M < 0 || S < 0 || M >= 60 || S >= 60) {
            cout << "Ошибка: Часы, минуты и секунды должны быть положительными.\n";
            cout << "Минуты и секунды не могут превышать 59 и часы не могут превышать больше 24. \n" << endl;
            goto ret;
        }

        cout << "Введите количество секунд T (положительное): ";
        cin >> T;

        if (T < 0) {
            cout << "Ошибка: T должно быть положительным числом." << endl;
            continue;
        }

        IncTime(&H, &M, &S, T);

        cout << "Новое время: "
             << H << " ч "
             << M << " мин "
             << S << " сек" << endl;
        cout << endl;
    }

    return 0;
}

void IncTime(int* H, int* M, int* S, int T) {
    int totalSeconds, totalMinutes, extraMinutes, extraHours;

    totalSeconds = *S + T;
    *S = totalSeconds % 60;

    extraMinutes = totalSeconds / 60;
    totalMinutes = *M + extraMinutes;
    *M = totalMinutes % 60;

    extraHours = totalMinutes / 60;
    *H = (*H + extraHours) % 24;
}