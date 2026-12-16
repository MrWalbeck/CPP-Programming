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
        case 'A': cout << "Excellent\n"; break;
        case 'B': cout << "Very Good\n"; break;
        case 'C': cout << "Good\n"; break;
        case 'D': cout << "Poor\n"; break;
        case 'F': cout << "Fail\n"; break;
        default: cout << "Invalid grade.\n"; return 1;
    }
    return 0;
}
