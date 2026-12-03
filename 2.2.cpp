#include <iostream>
using namespace std;

void convertCurrency(
    double, int,
    double, double, double,
    double*, double*, double*, double*
);

int main() {
    double amount;
    double usdRate, eurRate, rubRate;
    double som, usd, eur, rub;
    int currency;

    while(true) {
        restart:cout << "Введите сумму(0 - выход): ";
        cin >> amount;

        if (amount < 0) {
            cout << "Ошибка! Введите положительную сумму! \n";
            goto restart;
        }

        else if (amount == 0) {
            cout << "Выход";
            break;
        }

        ret:cout << "Выберите валюту (1 - сом, 2 - доллар, 3 - евро, 4 - рубль): ";
        cin >> currency;

        if (currency > 4 || currency < 1) {
            cout << "Ошибка! Выберите правильную валюту! \n";
            goto ret;
        }

        cout << "Введите курс доллара к сому: ";
        cin >> usdRate;
        cout << "Введите курс евро к сому: ";
        cin >> eurRate;
        cout << "Введите курс рубля к сому: ";
        cin >> rubRate;

        convertCurrency(
            amount, currency,
            usdRate, eurRate, rubRate,
            &som, &usd, &eur, &rub
        );

        cout << "Сомы: " << som << endl;
        cout << "Доллары: " << usd << endl;
        cout << "Евро: " << eur << endl;
        cout << "Рубли: " << rub << endl;
    }

    return 0;
}

void convertCurrency(
    double amount, int currency,
    double usdRate, double eurRate, double rubRate,
    double* som, double* usd, double* eur, double* rub
) {
    if (currency == 1) {          // сом
        *som = amount;
        *usd = amount / usdRate;
        *eur = amount / eurRate;
        *rub = amount / rubRate;
    }
    else if (currency == 2) {     // доллар
        *som = amount * usdRate;
        *usd = amount;
        *eur = *som / eurRate;
        *rub = *som / rubRate;
    }
    else if (currency == 3) {     // евро
        *som = amount * eurRate;
        *eur = amount;
        *usd = *som / usdRate;
        *rub = *som / rubRate;
    }
    else if (currency == 4) {     // рубль
        *som = amount * rubRate;
        *rub = amount;
        *usd = *som / usdRate;
        *eur = *som / eurRate;
    }
}