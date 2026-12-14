#include <iostream>
#include <string>

int main() {
    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    int count = 0;
    for (char c : text) {
        if (c >= 'A' && c <= 'Z') {
            count++;
        }
    }

    std::cout << "Количество заглавных латинских букв: " << count << std::endl;

    return 0;
}
