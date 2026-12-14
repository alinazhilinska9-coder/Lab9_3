#include <iostream>
#include <string>

int main() {
    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    for (char& c : text) {
        if (c == '.') {
            c = ',';
        }
    }

    std::cout << "Результат: " << text << std::endl;

    return 0;
}
