// 02. Переменные, типы данных и ввод с клавиатуры
#include <iostream>
#include <string>

int main() {
    // В C++ тип переменной указывается явно при объявлении.
    int age = 12;                // целое число
    double height = 1.52;        // число с плавающей точкой
    char grade = 'A';            // один символ, в одинарных кавычках
    bool is_student = true;      // true или false
    std::string name = "Алиса";  // строка, нужен #include <string>

    std::cout << "Имя: " << name << "\n";
    std::cout << "Возраст: " << age << " лет\n";
    std::cout << "Рост: " << height << " м\n";
    std::cout << "Оценка: " << grade << "\n";

    // По умолчанию bool печатается как 1/0.
    // std::boolalpha включает вывод true/false.
    std::cout << std::boolalpha;
    std::cout << "Ученик: " << is_student << "\n";

    // Размер типов в байтах
    std::cout << "\nint:    " << sizeof(int) << " байт\n";
    std::cout << "double: " << sizeof(double) << " байт\n";
    std::cout << "char:   " << sizeof(char) << " байт\n";
    std::cout << "bool:   " << sizeof(bool) << " байт\n";

    // Арифметика
    int a = 7, b = 2;
    std::cout << "\n" << a << " + " << b << " = " << a + b << "\n";
    std::cout << a << " - " << b << " = " << a - b << "\n";
    std::cout << a << " * " << b << " = " << a * b << "\n";
    std::cout << a << " / " << b << " = " << a / b
              << "  <- целочисленное деление!\n";
    std::cout << a << " % " << b << " = " << a % b << "\n";

    // Если хотя бы один операнд double, деление будет дробным
    std::cout << "7.0 / 2 = " << 7.0 / b << "\n";

    // Явное приведение типа
    std::cout << "static_cast<double>(7) / 2 = "
              << static_cast<double>(a) / b << "\n";

    // Ввод: std::cin >> читает значение до пробела
    std::cout << "\nКак тебя зовут? ";
    std::string user_name;
    std::cin >> user_name;
    std::cout << "Привет, " << user_name << "!\n";

    // Обратите внимание: ввод и вывод - это потоки,
    // поэтому для них используют противоположные операторы >> и <<.
    return 0;
}
