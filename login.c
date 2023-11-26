#include <iostream>

int main() {
    double a, b;
    char op;
    std::cout << "Son1: "; std::cin >> a;
    std::cout << "Amal (+ - * /): "; std::cin >> op;
    std::cout << "Son2: "; std::cin >> b;

    if(op == '+') std::cout << a + b << "\n";
    else if(op == '-') std::cout << a - b << "\n";
    else if(op == '*') std::cout << a * b << "\n";
    else if(op == '/') {
        if(b != 0) std::cout << a / b << "\n";
        else std::cout << "0 ga bo'lish mumkin emas\n";
    }
    else std::cout << "Noto'g'ri amal\n";

    return 0;
}

