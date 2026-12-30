#include <iostream>

bool isPrime(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    std::cout << "Prime numbers between 1 and 200:\n";
    
    int count = 0;
    for (int i = 1; i <= 200; ++i) {
        if (isPrime(i)) {
            std::cout << i << "\t";
            count++;
            // Format output into 10 numbers per line for readability
            if (count % 10 == 0) std::cout << "\n";
        }
    }
    std::cout << "\n";
    system("pause");
    return 0;
}