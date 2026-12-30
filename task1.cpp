// Finds the largest of three numbers using nested if
#include <iostream>
int main() {
    double a{}, b{}, c{};
    std::cout << "Enter three numbers: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cerr << "Invalid input!\n";
        return 1;
    }

    double largest{};

    if (a >= b) {
        if (a >= c) {
            largest = a;
        } else {
            largest = c;
        }
    } else {
        if (b >= c) {
            largest = b;
        } else {
            largest = c;
        }
    }

    std::cout << "The largest number is: " << largest << "\n";

    return 0;
}
```[cite: 1]