// 04. Циклы: for, while, do-while
#include <iostream>

int main() {
    // Классический for: инициализация; условие; шаг
    std::cout << "Числа от 0 до 4: ";
    for (int i = 0; i < 5; ++i) {
        std::cout << i << " ";
    }
    std::cout << "\n";

    // Обратный отсчёт
    for (int i = 3; i > 0; --i) {
        std::cout << "Осталось: " << i << "\n";
    }
    std::cout << "Пуск!\n";

    // while проверяет условие перед каждым шагом
    int count = 3;
    while (count > 0) {
        std::cout << "count = " << count << "\n";
        --count;            // то же самое, что count = count - 1
    }

    // do-while выполняет тело хотя бы один раз, даже если условие ложно
    int n = 0;
    do {
        std::cout << "do-while выполнилось, n = " << n << "\n";
    } while (n > 0);

    // break прерывает цикл, continue пропускает текущий шаг
    std::cout << "Нечётные до 7: ";
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 == 0) continue;   // чётные пропускаем
        if (i > 7) break;           // дальше не идём
        std::cout << i << " ";
    }
    std::cout << "\n";

    // Цикл по массиву (range-based for, C++11)
    int numbers[] = {10, 20, 30, 40};
    int sum = 0;
    for (int value : numbers) {
        sum += value;
    }
    std::cout << "Сумма массива: " << sum << "\n";

    // Практика: сумма чисел от 1 до 100
    int total = 0;
    for (int i = 1; i <= 100; ++i) {
        total += i;
    }
    std::cout << "Сумма 1..100 = " << total << "\n";
    return 0;
}
