#include <iostream>
#include <cassert>
using namespace std;
void divideWithRemainder(int dividend, int divisor, int &quotient, int &remainder) {
    assert(divisor != 0); 
    quotient = dividend / divisor;
    remainder = dividend % divisor;
}

int main() {
    int q = 0, r = 0;
    divideWithRemainder(29, 5, q, r);
    assert(q == 5 && r == 4);
    cout << "29 divided by 5 -> Quotient: " << q << ", Remainder: " << r << endl;
    divideWithRemainder(20, 4, q, r);
    assert(q == 5 && r == 0);
    cout << "20 divided by 4 -> Quotient: " << q << ", Remainder: " << r << endl;

    return 0;
}