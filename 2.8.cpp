#include <iostream>
using namespace std;

void NextDate(int&, int&, int&);
bool is_correct(int, int, int);

int main() {
    int k;
    int D, M, Y;
    bool correct;

    while (true) {
        cout << "Введите дату (день месяц год): ";
        cin >> D >> M >> Y;

        correct = is_correct(D, M, Y);

        if (correct) {
            NextDate(D, M, Y);
            cout << "Следующая дата: "
                 << D << "." << M << "." << Y << endl;
        }
        else {
            cout << "Некорректная дата." << endl;
        }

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

bool is_correct(int D, int M, int Y) {
    bool correct = true;
    int daysInMonth;

    if (Y <= 0) {
        correct = false;
    }

    if (M < 1 || M > 12) {
        correct = false;
    }

    if (M == 1 || M == 3 || M == 5 || M == 7 ||
        M == 8 || M == 10 || M == 12) {
        daysInMonth = 31;
        }
    else if (M == 4 || M == 6 || M == 9 || M == 11) {
        daysInMonth = 30;
    }
    else {
        if ((Y % 400 == 0) || (Y % 4 == 0 && Y % 100 != 0))
            daysInMonth = 29;
        else
            daysInMonth = 28;
    }

    if (D < 1 || D > daysInMonth) {
        correct = false;
    }

    return correct;
}

void NextDate(int& D, int& M, int& Y) {
    int daysInMonth;

    if (M == 1 || M == 3 || M == 5 || M == 7 ||
        M == 8 || M == 10 || M == 12) {
        daysInMonth = 31;
    }
    else if (M == 4 || M == 6 || M == 9 || M == 11) {
        daysInMonth = 30;
    }
    else {
        if ((Y % 400 == 0) || (Y % 4 == 0 && Y % 100 != 0))
            daysInMonth = 29;
        else
            daysInMonth = 28;
    }

    D = D + 1;

    if (D > daysInMonth) {
        D = 1;
        M = M + 1;

        if (M > 12) {
            M = 1;
            Y = Y + 1;
        }
    }
}