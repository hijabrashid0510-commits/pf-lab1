// Determines if a year is a leap year
#include <iostream>

int main() {
    int year{};
    std::cout << "Enter a year: ";
    if (!(std::cin >> year) || year < 0) {
        std::cerr << "Invalid year entered!\n";
        return 1;
    }
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        std::cout << year << " is a Leap Year.\n";
    } else {
        std::cout << year << " is NOT a Leap Year.\n";
    }

    return 0;
}