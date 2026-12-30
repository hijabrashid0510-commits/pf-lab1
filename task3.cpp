#include <iostream>

int main() {
    int num;
    std::cout << "Enter a non-negative integer: ";
    std::cin >> num;

    if (num < 0) {
        std::cout << "Factorial is not defined for negative numbers.\n";
        return 1;
    }
    unsigned long long factorial = 1;
    for (int i = 1; i <= num; ++i) {
        factorial *= i;
    }
    int temp = num;
    int digitSum = 0;
    while (temp > 0) {
        digitSum += temp % 10;
        temp /= 10;
    }
    std::cout << "Factorial of " << num << " = " << factorial << "\n";
    std::cout << "Sum of digits of " << num << " = " << digitSum << "\n";

    return 0;
}