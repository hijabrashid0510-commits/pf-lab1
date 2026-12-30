
#include <iostream>
#include <cassert>
using namespace std;
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
int gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}
long long power(long long base, int exp) {
    assert(exp >= 0);
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    // Assertions for isPrime
    assert(isPrime(-5) == false);
    assert(isPrime(0) == false);
    assert(isPrime(1) == false);
    assert(isPrime(2) == true);
    assert(isPrime(17) == true);
    assert(isPrime(18) == false);

    // Assertions for gcd
    assert(gcd(24, 18) == 6);
    assert(gcd(100, 25) == 25);
    assert(gcd(7, 13) == 1);

    // Assertions for power
    assert(power(2, 0) == 1);
    assert(power(2, 5) == 32);
    assert(power(3, 4) == 81);

    cout << "All assert tests for isPrime, gcd, and power passed!" << endl;
    cout << "isPrime(29): " << (isPrime(29) ? "true" : "false") << endl;
    cout << "gcd(48, 18): " << gcd(48, 18) << endl;
    cout << "power(5, 3): " << power(5, 3) << endl;
    return 0;
}