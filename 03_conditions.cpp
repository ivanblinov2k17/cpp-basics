// 03. Ветвление: if, else if, else и switch
#include <iostream>
#include <string>

int main() {
    int score = 73;
    char grade;

    // Проверки идут сверху вниз, срабатывает первая подходящая ветка.
    // Фигурные скобки можно опустить для одной строки,
    // но с ними код надёжнее.
    if (score >= 90) {
        grade = '5';
    } else if (score >= 75) {
        grade = '4';
    } else if (score >= 60) {
        grade = '3';
    } else {
        grade = '2';
    }

    std::cout << "Баллы: " << score << " -> оценка: " << grade << "\n";

    // Сравнения возвращают bool. Скобки вокруг условий необязательны,
    // но с ними читать проще.
    int x = 10;
    std::cout << std::boolalpha;
    std::cout << "x > 5:   " << (x > 5) << "\n";
    std::cout << "x == 10: " << (x == 10) << "\n";   // == это сравнение
    std::cout << "x != 10: " << (x != 10) << "\n";   // != это "не равно"

    // Логические операторы: && (и), || (или), ! (не)
    int age = 16;
    bool has_ticket = true;
    if (age >= 14 && has_ticket) {
        std::cout << "Можно пройти на фильм 14+\n";
    } else {
        std::cout << "Пройти нельзя\n";
    }

    // Тернарный оператор: условие ? значение_если_да : значение_если_нет
    std::string status = (age >= 18) ? "совершеннолетний" : "несовершеннолетний";
    std::cout << "Статус: " << status << "\n";

    // switch удобен, когда сравнивают с набором конкретных значений
    int day = 3;
    std::cout << "День недели: ";
    switch (day) {
        case 1: std::cout << "понедельник"; break;
        case 2: std::cout << "вторник";     break;
        case 3: std::cout << "среда";       break;
        case 4: std::cout << "четверг";     break;
        default: std::cout << "другой день"; break;
    }
    std::cout << "\n";
    // break обязателен: без него выполнение "провалится" в следующий case.
    // default срабатывает, если ни один case не подошёл.
    return 0;
}
