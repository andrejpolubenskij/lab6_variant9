// Задание 2. Списание посещения.

#include <iostream>
using namespace std;

bool useVisit(int& remaining, int count) {
    if (count > 0 && remaining >= count) {
        remaining -= count;
        return true;
    }
    return false;
}

int main() {
    int remaining, count;

    cout << "Введите остаток посещений: ";
    cin >> remaining;
    cout << "Введите число посещений к списанию: ";
    cin >> count;

    cout << "До вызова функции: " << remaining << endl;
    bool ok = useVisit(remaining, count);
    cout << "После вызова функции: " << remaining << endl;

    if (ok) {
        cout << "Посещения списаны" << endl;
    }
    else {
        cout << "Отказ: неверное число или недостаточно посещений" << endl;
    }

    return 0;
}
