// 05. Функции: параметры, перегрузка, ссылки, рекурсия
#include <iostream>
#include <string>

// Прототип: объявляем функцию заранее, определяем ниже.
// Компилятору нужно знать сигнатуру до первого вызова.
int square(int x);

// Значение по умолчанию указывают один раз - в объявлении или определении.
std::string greet(const std::string& name = "друг") {
    return "Привет, " + name + "!";
}

// Перегрузка: одно имя, разные наборы параметров.
// Компилятор выбирает подходящую версию по типам аргументов.
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

// Ссылка int& позволяет изменить аргумент вызывающей стороны
void scale(int& value, int factor) {
    value *= factor;
}

// Константная ссылка: копии нет, но и менять нельзя.
// Для строк и векторов это эффективно.
int length(const std::string& text) {
    return static_cast<int>(text.size());
}

// Рекурсия: функция вызывает саму себя, пока не дойдёт до базы
int factorial(int n) {
    if (n <= 1) {
        return 1;                  // база рекурсии
    }
    return n * factorial(n - 1);   // шаг рекурсии
}

int square(int x) {
    return x * x;
}

int main() {
    std::cout << greet() << "\n";
    std::cout << greet("Алиса") << "\n";

    std::cout << "add(2, 3) = " << add(2, 3) << "\n";
    std::cout << "add(2.5, 0.5) = " << add(2.5, 0.5) << "\n";

    int number = 10;
    scale(number, 3);
    std::cout << "После scale(number, 3): " << number << "\n";

    // Для латиницы size() совпадает с числом символов.
    // Для кириллицы в UTF-8 каждая буква занимает 2 байта,
    // поэтому size() вернёт больше, чем букв.
    std::cout << "Длина слова programming: " << length("programming") << "\n";
    std::cout << "square(9) = " << square(9) << "\n";
    std::cout << "5! = " << factorial(5) << "\n";
    return 0;
}
