#include <iostream>
#include <string>

int main() {
    std::string title, author;

    std::cout << "Введите название книги: ";
    std::getline(std::cin, title);

    std::cout << "Введите автора: ";
    std::getline(std::cin, author);

    std::string result = title + " - " + author;
    std::cout << "Итог: " << result << std::endl;

    return 0;
}
