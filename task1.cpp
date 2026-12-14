#include <iostream>

int main() {
    char ch;
    std::cout << "Введите символ: ";
    std::cin >> ch;

    if (ch == 'B' || ch == 'b') {
        std::cout << "Да, символ равен B или b" << std::endl;
    } else {
        std::cout << "Нет, это другой символ" << std::endl;
    }

    return 0;
}
