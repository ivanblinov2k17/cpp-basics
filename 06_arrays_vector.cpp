// 06. Массивы и вектор (std::vector)
#include <algorithm>   // std::sort, std::reverse
#include <iostream>
#include <stdexcept>   // std::out_of_range
#include <vector>

int main() {
    // Массив фиксированного размера: размер известен при компиляции
    int scores[5] = {5, 4, 3, 5, 4};
    std::cout << "Первый: " << scores[0]
              << ", последний: " << scores[4] << "\n";
    std::cout << "Элементов в массиве: "
              << sizeof(scores) / sizeof(scores[0]) << "\n";

    // Вектор: размер можно менять во время работы программы
    std::vector<int> numbers = {3, 1, 4, 1, 5};
    numbers.push_back(9);        // добавить в конец

    std::cout << "\nВектор: ";
    for (int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << "\nРазмер: " << numbers.size() << "\n";

    std::sort(numbers.begin(), numbers.end());
    std::cout << "После sort: ";
    for (int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << "\n";

    std::reverse(numbers.begin(), numbers.end());
    std::cout << "После reverse: ";
    for (int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << "\n";

    // Доступ по индексу не проверяет границы!
    // at() проверяет и бросает исключение std::out_of_range.
    std::cout << "\nПроверка выхода за границы:\n";
    try {
        int value = numbers.at(100);   // здесь бросается исключение
        std::cout << "numbers.at(100) = " << value << "\n";
    } catch (const std::out_of_range& error) {
        std::cout << "Ошибка: " << error.what() << "\n";
    }

    // Двумерный вектор - таблица
    std::vector<std::vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}};
    std::cout << "matrix[1][2] = " << matrix[1][2] << "\n";
    std::cout << "Строк: " << matrix.size()
              << ", столбцов: " << matrix[0].size() << "\n";
    return 0;
}
