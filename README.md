Лабораторная работа №6
Вариант 9. Фитнес-абонемент

Задание 1. task1_membership.cpp
Функция int membershipCost(int visits, int price, int discountPercent)
возвращает visits * price * (100 - discountPercent) / 100.
Проверяется visits >= 0, price >= 0 и скидка 0..100. При ошибке -1.
Пример: 10, 100, 20 -> 800.

Задание 2. task2_useVisit.cpp
Функция bool useVisit(int& remaining, int count) списывает count посещений,
если count > 0 и остатка достаточно. Иначе остаток не меняется.
Значение выводится до и после вызова.
Пример: 10 и 3 -> 7, true; 2 и 5 -> 2, false.

Задание 3. task3_bonus.cpp
Две перегруженные функции bonus:
- bonus(visits, baseBonus) возвращает visits * baseBonus;
- bonus(visits, baseBonus, weekend) добавляет 10 при weekend.
При отрицательных числах возвращается -1. Обе версии вызываются.
Пример: 5 и 4 -> 20; 5, 4 и true -> 30.

Задание 4. task4_subscription.cpp
Функция int subscriptionFee(int months, int perMonth = 45, int setup = 10)
возвращает months * perMonth + setup. При months >= 6 стартовый сбор не берётся.
Отрицательные параметры дают -1. Показываются все три вызова.
Пример: 3 -> 145; 3 и 50 -> 160; 6, 50 и 20 -> 300.

Сборка:
g++ -std=c++17 task1_membership.cpp -o task1_membership.exe
g++ -std=c++17 task2_useVisit.cpp -o task2_useVisit.exe
g++ -std=c++17 task3_bonus.cpp -o task3_bonus.exe
g++ -std=c++17 task4_subscription.cpp -o task4_subscription.exe

Автор: Полубенский Андрей Игоревич
