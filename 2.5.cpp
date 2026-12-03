#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void QualPoints(int, int&);
int main() {
    int N;
    int points, grade;

    while (true) {
        srand(time(NULL));
        cout << "Введите количество студентов N (0 - выход): ";
        ret:cin >> N;

        if (N == 0) {
            cout << "Выход";
            break;
        }
        else if (N < 0) {
            cout << "Введите положительную количество студентов N (0 - выход): ";
            goto ret;
        }
        for (int i = 1; i <= N; i++) {
            points = rand() % 101;
            QualPoints(points, grade);
            cout << i << "-студент. " << points << " баллов. ";

            if (grade == 5)
                cout << "оценка - " << grade << ".  отлично";
            else if (grade == 4)
                cout << "оценка - " << grade << ". хорошо";
            else if (grade == 3)
                cout << "оценка - " << grade << ". удовлетворительно";
            else if (grade == 2)
                cout << "оценка - " << grade << ". неудовлетворительно (FX)";
            else
                cout <<"оценка - " << grade << ". очень плохо (F)";

            cout << endl;
        }
    }
    return 0;
}
void QualPoints(int points, int& grade) {
    if (points >= 87)
        grade = 5;
    else if (points >= 74)
        grade = 4;
    else if (points >= 61)
        grade = 3;
    else if (points >= 41)
        grade = 2;
    else
        grade = 1;
}