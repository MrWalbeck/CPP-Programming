#include <iostream>
using namespace std;

int main() {
    int first = 6;
    int second = 7;
    cout << "Sum: " << first + second << '\n';
    cout << "Difference: " << first - second << '\n';
    cout << "Product: " << first * second << '\n';
    if (second != 0) {
        cout << "Quotient: " << first / second << '\n';
        cout << "Remainder: " << first % second << '\n';
    } else {
        cout << "Cannot divide by zero.\n";
    }
    return 0;
}
