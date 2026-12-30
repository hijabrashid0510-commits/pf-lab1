#include <iostream>

int main() {
    int n;
    std::cout << "Enter the number of rows (n): ";
    std::cin >> n;
    std::cout << "\n--- Right-Angled Triangle ---\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    std::cout << "\n--- Star Pyramid ---\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n - i; ++j) {
            std::cout << " ";
        }
        for (int k = 1; k <= (2 * i - 1); ++k) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    system("pause");
    return 0;
}