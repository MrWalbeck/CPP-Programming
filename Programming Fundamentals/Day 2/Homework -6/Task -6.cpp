#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string name;
    double salary = 0;
    cout << "Enter your name:\n";
    getline(cin, name);
    cout << "Enter your salary in rupees:\n";
    if (name.empty() || !(cin >> salary) || salary < 0) {
        cout << "Enter a name and a nonnegative salary.\n";
        return 1;
    }

    double deduction = 0;
    if (salary >= 20000) {
        deduction = salary * 0.07;
    } else if (salary >= 10000) {
        deduction = 1000;
    }
    cout << fixed << setprecision(2);
    cout << "Hello " << name << "! Your net payable amount is " << salary - deduction << '\n';
    return 0;
}
