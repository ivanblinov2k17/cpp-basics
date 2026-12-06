// 09. Структуры и классы
#include <iostream>
#include <string>

// struct по умолчанию все поля открыты
struct Point {
    int x;
    int y;
};

class Animal {
public:
    // Конструктор вызывается при создании объекта.
    // Список инициализации ": name_(name)" заполняет поля до тела.
    Animal(const std::string& name, const std::string& sound)
        : name_(name), sound_(sound) {}

    virtual ~Animal() = default;

    // virtual позволяет наследнику переопределить метод
    virtual std::string speak() const {
        return name_ + " говорит: " + sound_;
    }

protected:
    std::string name_;   // доступно наследникам

private:
    std::string sound_;  // доступно только внутри класса
};

// Наследование: Dog получает всё от Animal
class Dog : public Animal {
public:
    explicit Dog(const std::string& name) : Animal(name, "Гав!") {}

    std::string fetch() const {
        return name_ + " приносит мяч";
    }

    // override проверяет, что мы действительно переопределяем метод
    std::string speak() const override {
        return name_ + " громко лает: Гав-гав!";
    }
};

int main() {
    Point p{3, 4};
    std::cout << "Точка: x=" << p.x << ", y=" << p.y << "\n";

    Animal cat("Мурка", "Мяу");
    Dog dog("Шарик");

    std::cout << cat.speak() << "\n";
    std::cout << dog.speak() << "\n";
    std::cout << dog.fetch() << "\n";

    // Указатель на базовый класс может ссылаться на наследника
    Animal* pet = &dog;
    std::cout << "Через указатель: " << pet->speak() << "\n";
    return 0;
}
