// Задание 3. Перегруженная функция bonus.

#include <iostream>
using namespace std;

int bonus(int visits, int baseBonus) {
    if (visits < 0 || baseBonus < 0) {
        return -1;
    }
    return visits * baseBonus;
}

int bonus(int visits, int baseBonus, bool weekend) {
    if (visits < 0 || baseBonus < 0) {
        return -1;
    }
    int result = visits * baseBonus;

    if (weekend) {
        result += 10;
    }

    return result;
}

int main() {
    int visits, baseBonus, weekendFlag;

    cout << "Введите посещения, бонус за посещение и выходной (1/0): ";
    cin >> visits >> baseBonus >> weekendFlag;

    bool weekend = weekendFlag != 0;

    int b1 = bonus(visits, baseBonus);
    int b2 = bonus(visits, baseBonus, weekend);

    if (b1 == -1 || b2 == -1) {
        cout << "Ошибка: неверные данные" << endl;
    }
    else {
        cout << "Обычный бонус: " << b1 << endl;
        cout << "Бонус в выходной: " << b2 << endl;
    }

    return 0;
}
