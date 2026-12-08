// Задание 1. Стоимость фитнес-абонемента.

#include <iostream>
using namespace std;

int membershipCost(int visits, int price, int discountPercent) {
    if (visits < 0 || price < 0 || discountPercent < 0 || discountPercent > 100) {
        return -1;
    }
    return visits * price * (100 - discountPercent) / 100;
}

int main() {
    int visits, price, discountPercent;

    cout << "Введите число посещений, цену и скидку (0..100): ";
    cin >> visits >> price >> discountPercent;

    int cost = membershipCost(visits, price, discountPercent);

    if (cost == -1) {
        cout << "Ошибка: неверные данные" << endl;
    }
    else {
        cout << "Стоимость абонемента: " << cost << endl;
    }

    return 0;
}
