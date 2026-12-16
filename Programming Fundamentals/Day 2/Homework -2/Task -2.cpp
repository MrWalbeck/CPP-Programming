#include <iostream>
using namespace std;

int main() {
    int age = 0;
    int income = 0;
    char category = ' ';
    cout << "Enter age, income, and category (M/F):\n";
    if (!(cin >> age >> income >> category) || age < 0 || income < 0 ||
        (category != 'M' && category != 'F')) {
        cout << "Invalid input.\n";
        return 1;
    }

    // Fictional rules for practising conditions, not real lending rules.
    bool eligible = (category == 'M' && age > 25 && income > 25000) ||
                    (category == 'F' && age > 30 && income > 20000);
    if (eligible) {
        cout << "Eligible.\n";
    } else {
        cout << "Not eligible.\n";
    }
    return 0;
}
