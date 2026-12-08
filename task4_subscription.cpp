// Задание 4. Стоимость подписки с параметрами по умолчанию.

#include <iostream>
using namespace std;

int subscriptionFee(int months, int perMonth = 45, int setup = 10) {
    if (months < 0 || perMonth < 0 || setup < 0) {
        return -1;
    }

    if (months >= 6) {
        setup = 0;
    }

    return months * perMonth + setup;
}

int main() {
    int months, perMonth, setup;

    cout << "Введите число месяцев: ";
    cin >> months;
    cout << "Введите цену месяца (по умолчанию 45): ";
    cin >> perMonth;
    cout << "Введите стартовый сбор (по умолчанию 10): ";
    cin >> setup;

    int fee1 = subscriptionFee(months);
    int fee2 = subscriptionFee(months, perMonth);
    int fee3 = subscriptionFee(months, perMonth, setup);

    if (fee1 == -1 || fee2 == -1 || fee3 == -1) {
        cout << "Ошибка: отрицательные параметры" << endl;
    }
    else {
        cout << "По умолчанию: " << fee1 << endl;
        cout << "С заданной ценой: " << fee2 << endl;
        cout << "С ценой и сбором: " << fee3 << endl;
    }

    return 0;
}
