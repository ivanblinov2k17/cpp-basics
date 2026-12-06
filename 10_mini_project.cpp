// 10. Мини-проект: журнал оценок
// Объединяет вектор, структуры, функции, циклы и алгоритмы STL.
#include <algorithm>   // std::max_element
#include <iomanip>     // std::setprecision
#include <iostream>
#include <numeric>     // std::accumulate
#include <string>
#include <vector>

struct Student {
    std::string name;
    std::vector<int> grades;
};

double average(const std::vector<int>& grades) {
    if (grades.empty()) {
        return 0.0;
    }
    int sum = std::accumulate(grades.begin(), grades.end(), 0);
    return static_cast<double>(sum) / static_cast<double>(grades.size());
}

void print_grades(const std::vector<int>& grades) {
    for (std::size_t i = 0; i < grades.size(); ++i) {
        if (i > 0) {
            std::cout << ", ";
        }
        std::cout << grades[i];
    }
}

int main() {
    std::vector<Student> students = {
        {"Алиса", {5, 4, 5, 3}},
        {"Борис", {3, 4, 3}},
        {"Вера", {5, 5, 5, 5, 5}},
    };

    std::cout << "ЖУРНАЛ ОЦЕНОК\n";
    std::cout << std::string(40, '-') << "\n";

    double total = 0.0;
    for (const Student& student : students) {
        double avg = average(student.grades);
        total += avg;

        std::cout << student.name << ": ";
        print_grades(student.grades);
        std::cout << " -> средний балл "
                  << std::fixed << std::setprecision(2) << avg << "\n";
    }

    // max_element с лямбдой: ищем студента с лучшим средним баллом.
    // Лямбда - короткая безымянная функция прямо на месте.
    auto best = std::max_element(
        students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return average(a.grades) < average(b.grades);
        });

    double class_average = total / static_cast<double>(students.size());

    std::cout << std::string(40, '-') << "\n";
    std::cout << "Лучший результат: " << best->name << " ("
              << std::fixed << std::setprecision(2) << average(best->grades)
              << ")\n";
    std::cout << "Средний балл класса: "
              << std::fixed << std::setprecision(2) << class_average << "\n";
    std::cout << "Всего учеников: " << students.size() << "\n";
    return 0;
}
