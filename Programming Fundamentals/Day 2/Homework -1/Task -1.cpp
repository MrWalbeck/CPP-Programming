#include <iostream>
using namespace std;

int main() {
    double first = 0;
    double second = 0;
    char operation = ' ';
    cout << "Enter an expression, such as 7 / 2:\n";
    if (!(cin >> first >> operation >> second)) {
        cout << "Enter a number, an operator, then another number.\n";
        return 1;
    }
    if (operation == '/' && second == 0) {
        cout << "Cannot divide by zero.\n";
        return 1;
    }
    if (operation == '+') {
        cout << first + second << '\n';
    } else if (operation == '-') {
        cout << first - second << '\n';
    } else if (operation == '*') {
        cout << first * second << '\n';
    } else if (operation == '/') {
        cout << first / second << '\n';
    } else {
        cout << "Unknown operator.\n";
        return 1;
    }
    return 0;
}
