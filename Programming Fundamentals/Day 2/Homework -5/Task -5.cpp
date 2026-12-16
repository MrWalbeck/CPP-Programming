#include <iostream>
using namespace std;

int main() {
    char grade = ' ';
    cout << "Enter a grade:\n";
    if (!(cin >> grade)) {
        cout << "No grade entered.\n";
        return 1;
    }

    switch (grade) {
        case 'A':
        case 'a': cout << "Excellent\n"; break;
        case 'B':
        case 'b': cout << "Very Good\n"; break;
        case 'C':
        case 'c': cout << "Good\n"; break;
        case 'D':
        case 'd': cout << "Poor\n"; break;
        case 'F':
        case 'f': cout << "Fail\n"; break;
        default: cout << "Invalid grade.\n"; return 1;
    }
    return 0;
}
