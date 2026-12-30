//  Simple calculator using switch with error handling
#include <iostream>

int main() {
    double num1{}, num2{};
    char op{};

    std::cout << "Enter first number: ";
    std::cin >> num1;
    std::cout << "Enter operator (+, -, *, /): ";
    std::cin >> op;
    std::cout << "Enter second number: ";
    std::cin >> num2;

    std::cout << "\n--- Calculation Result ---\n";
    switch (op) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << (num1 + num2) << "\n";
            break;
        case '-':
            std::cout << num1 << " - " << num2 << " = " << (num1 - num2) << "\n";
            break;
        case '*':
            std::cout << num1 << " * " << num2 << " = " << (num1 * num2) << "\n";
            break;
        case '/':
            if (num2 == 0) {
                std::cerr << "Error: Division by zero is undefined!\n";
            } else {
                std::cout << num1 << " / " << num2 << " = " << (num1 / num2) << "\n";
            }
            break;
        default:
            std::cerr << "Error: Invalid operator chosen! Use +, -, *, or /.\n";
            break;
    }

    return 0;
}