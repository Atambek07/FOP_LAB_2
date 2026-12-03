#include <iostream>
using namespace std;

void timeToSeconds(int, int, int, int*);
void timeInterval(int, int, int, int, int, int, int*);

int main() {
    int h1, m1, s1;
    int h2, m2, s2;
    int interval;
    int k, t1, t2;

    while (true) {
        cout << "Введите первое время (часы минуты секунды): ";
        ret: cin >> h1 >> m1 >> s1;

        if (h1 < 0 || h1 > 23 || m1 < 0 || m1 > 59 || s1 < 0 || s1 > 59) {
            cout << "Введите правильное первое время (часы минуты секунды): ";
            goto ret;
        }
        timeToSeconds(h1, m1, s1, &t1);
        cout << t1 << " секунд\n";

        cout << "Введите второе время (часы минуты секунды): ";
        restart: cin >> h2 >> m2 >> s2;

        if (h2 < 0 || h2 > 23 || m2 < 0 || m2 > 59 || s2 < 0 || s2 > 59) {
            cout << "Введите правильное второе время (часы минуты секунды): ";
            goto restart;
        }
        timeToSeconds(h2, m2, s2, &t2);
        cout << t2 << " секунд\n";

        timeInterval(h1, m1, s1, h2, m2, s2, &interval);

        cout << "Интервал времени в секундах = " << interval << endl;

        do {
            cout << "Продолжить - 1, Выход - 0: ";
            cin >> k;
        } while (k != 0 && k != 1);

        if (k == 0) break;
    }

    return 0;
}

void timeToSeconds(int h, int m, int s, int* totalSeconds) {
    if (h < 12) {
        *totalSeconds = h * 3600 + m * 60 + s;
    }
    else {
        *totalSeconds = (h - 12) * 3600 + m * 60 + s;
    }
}

void timeInterval(
    int h1, int m1, int s1,
    int h2, int m2, int s2,
    int* interval
) {
    int t1, t2;

    timeToSeconds(h1, m1, s1, &t1);
    timeToSeconds(h2, m2, s2, &t2);

    int diff = abs(t2 - t1);

    *interval = diff;
}