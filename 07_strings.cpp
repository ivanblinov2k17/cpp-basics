// 07. Строки: std::string
#include <iostream>
#include <string>

int main() {
    std::string text = "  C++ - это быстро!  ";
    std::cout << "[" << text << "]\n";

    // В std::string нет метода trim, поэтому пробелы по краям
    // убирают вручную: находим первый и последний непробельный символ.
    std::size_t begin = text.find_first_not_of(" ");
    std::size_t end = text.find_last_not_of(" ");
    std::string trimmed = text.substr(begin, end - begin + 1);
    std::cout << "[" << trimmed << "]\n";

    // size() считает байты, а не символы: в UTF-8 русская буква
    // занимает 2 байта, поэтому длина 30, хотя символов 21.
    std::cout << "Длина (байт): " << text.size() << "\n";
    std::cout << "Символ с индексом 2: " << text[2] << "\n";

    // Поиск и замена
    std::string sentence = "я учу C++ и мне нравится";
    std::size_t pos = sentence.find("C++");
    std::cout << "\nПозиция C++: " << pos << "\n";
    sentence.replace(pos, 3, "Python");
    std::cout << "После замены: " << sentence << "\n";

    // Разбиение на слова вручную: идём по символам
    std::cout << "Слова: ";
    std::string word;
    for (char ch : sentence) {
        if (ch == ' ') {
            std::cout << "[" << word << "] ";
            word.clear();
        } else {
            word += ch;
        }
    }
    std::cout << "[" << word << "]\n";

    // Сравнение и склейка
    std::string a = "кот";
    std::string b = "кот";
    std::cout << std::boolalpha << "a == b: " << (a == b) << "\n";
    std::cout << "a + b = " << a + b << "\n";

    // Число в строку и обратно
    int number = 42;
    std::string as_text = std::to_string(number);
    int back = std::stoi("123");
    std::cout << as_text + "!" << "\n";
    std::cout << "123 + 1 = " << back + 1 << "\n";

    // getline читает строку целиком, вместе с пробелами
    std::cout << "\nВведите фразу: ";
    std::string phrase;
    std::getline(std::cin, phrase);
    std::cout << "Вы ввели: " << phrase << "\n";
    return 0;
}
