
#include <iostream>
using namespace std;
int counter = 100;

void showScope() {
    int counter = 25;
    counter += 5;

    cout << "Inside showScope() -> local counter: " << counter << endl;
    cout << "Inside showScope() -> global ::counter: " << ::counter << endl;
}

int main() {
    cout << "In main() at start -> global counter: " << counter << endl;

    showScope();
    cout << "In main() after showScope() -> global counter: " << counter << endl;
    {
        int counter = 500; 
        cout << "Inside inner block -> block-local counter: " << counter << endl;
    }

    cout << "Back in main() outside block -> global counter: " << counter << endl;

    return 0;
}