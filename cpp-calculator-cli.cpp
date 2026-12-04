#include <iostream>
int main() {
    char op;
    double a, b;
    std::cout << "Enter expression (e.g., 12 + 5): ";
    std::cin >> a >> op >> b;
    if (op == '+') std::cout << "Result: " << (a + b) << '\n';
    else if (op == '-') std::cout << "Result: " << (a - b) << '\n';
    else if (op == '*') std::cout << "Result: " << (a * b) << '\n';
    else if (op == '/' && b != 0) std::cout << "Result: " << (a / b) << '\n';
    else std::cout << "Invalid input\n";
    return 0;
}

