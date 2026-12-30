// Calculates grades based on MNSUAM semester rules
#include <iostream>
int main() {
    double marks{};
    std::cout << "Enter marks (0-100): ";
    if (!(std::cin >> marks) || marks < 0 || marks > 100) {
        std::cerr << "Invalid marks entered! Please enter a value between 0 and 100.\n";
        return 1;
    }

    std::cout << "Result: ";
    if (marks >= 85)      std::cout << "A (4.00 - Excellent)\n";
    else if (marks >= 80) std::cout << "A- (3.67 - Very Good)\n";
    else if (marks >= 75) std::cout << "B+ (3.33 - Good)\n";
    else if (marks >= 71) std::cout << "B (3.00 - Above Average)\n";
    else if (marks >= 68) std::cout << "B- (2.67 - Average)\n";
    else if (marks >= 64) std::cout << "C+ (2.33 - Below Average)\n";
    else if (marks >= 60) std::cout << "C (2.00 - Satisfactory)\n";
    else if (marks >= 57) std::cout << "C- (1.67 - Pass)\n";
    else if (marks >= 53) std::cout << "D+ (1.33 - Pass)\n";
    else if (marks >= 50) std::cout << "D (1.00 - Minimum Pass)\n";
    else                  std::cout << "F (0.00 - Fail)\n";
   return 0;
}