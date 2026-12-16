# Programming Fundamentals (COC1071) · Day 2
## Input, sequence and decisions

[Course folder](../../Course/README.md) · [Repository home](../../README.md)

Make your program read what the user types and choose what to do.

## Lessons

- [Read what the user types](#read-what-the-user-types)
- [One line after another](#one-line-after-another)
- [if: run code only when a rule is true](#if-run-code-only-when-a-rule-is-true)
- [if-else: pick one of two paths](#if-else-pick-one-of-two-paths)
- [The conditional operator](#the-conditional-operator)
- [if-else-if: check rules in order](#if-else-if-check-rules-in-order)
- [switch: pick from exact values](#switch-pick-from-exact-values)
- [if inside if](#if-inside-if)
- [Keep else with the right if](#keep-else-with-the-right-if)
- [Practice](#practice)

---

## Read what the user types

`cin` reads what the user types after they press Enter. Here it puts the number into `marks`.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../../Course/01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int marks = 0;
    cout << "Enter your marks:\n";
    if (!(cin >> marks)) {
        cout << "Please enter a whole number.\n";
        return 1;
    }
    cout << "You entered " << marks << '\n';
    return 0;
}
```

When the program asks, type `80` and press Enter.

**What the program prints:**

```text
Enter your marks:
You entered 80
```

If you type letters instead, the program prints an error and stops. The output above shows what the program prints, without the number you type.

**Change one thing:** Run it again and type 95. The last line should say You entered 95.

## One line after another

A program runs from top to bottom, one statement at a time. This is called a sequence.

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "First\n";
    cout << "Second\n";
    cout << "Third\n";
    return 0;
}
```

**What the program prints:**

```text
First
Second
Third
```

## if: run code only when a rule is true

`if` checks a rule. The code in braces runs only when the rule is true. `>=` means greater than or equal to.

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 3;
    if (score >= 3) {
        cout << "You win!\n";
    }
    return 0;
}
```

**What the program prints:**

```text
You win!
```

**Change one thing:** Change the score to 2. This time the program should print nothing.

## if-else: pick one of two paths

`else` runs when the `if` rule is false. Exactly one of the two paths runs.

```cpp
#include <iostream>
using namespace std;

int main() {
    int number = 7;
    if (number % 2 == 0) {
        cout << "Even\n";
    } else {
        cout << "Odd\n";
    }
    return 0;
}
```

**What the program prints:**

```text
Odd
```

`number % 2` is the remainder after dividing by 2. Even numbers have remainder 0.

**Change one thing:** Try 8. You should see Even.

## The conditional operator

The conditional operator `? :` picks one of two values. Read it as: rule `?` value if true `:` value if false.

```cpp
#include <iostream>
using namespace std;

int main() {
    int number = 7;
    cout << (number % 2 == 0 ? "Even" : "Odd") << '\n';
    return 0;
}
```

**What the program prints:**

```text
Odd
```

## if-else-if: check rules in order

C++ checks each rule from the top and runs the first one that is true. The rest are skipped.

```cpp
#include <iostream>
using namespace std;

int main() {
    int percentage = 72;
    if (percentage >= 80) {
        cout << "Grade A\n";
    } else if (percentage >= 70) {
        cout << "Grade B\n";
    } else if (percentage >= 60) {
        cout << "Grade C\n";
    } else {
        cout << "Keep practicing\n";
    }
    return 0;
}
```

**What the program prints:**

```text
Grade B
```

Order matters: the `>= 80` check must come before `>= 70`, or a score of 85 would stop at Grade B.

**Change one thing:** Try 85. You should see Grade A.

## switch: pick from exact values

`switch` compares one value against a list of exact matches. `break` stops C++ from falling into the next case. `default` runs when nothing matches.

```cpp
#include <iostream>
using namespace std;

int main() {
    int day = 2;
    switch (day) {
        case 1:
            cout << "Monday\n";
            break;
        case 2:
            cout << "Tuesday\n";
            break;
        default:
            cout << "Another day\n";
    }
    return 0;
}
```

**What the program prints:**

```text
Tuesday
```

Leave out a `break` and execution continues into the next case, until the next `break` or the end of the `switch`. When you want ranges, like the grade ladder above, use `if-else-if`; `switch` only matches exact values.

**Change one thing:** Set day to 5. You should see Another day.

## if inside if

An `if` can sit inside another `if`. Both rules must be true to reach the innermost code.

```cpp
#include <iostream>
using namespace std;

int main() {
    int age = 20;
    bool hasId = true;
    if (age >= 18) {
        if (hasId) {
            cout << "Welcome\n";
        } else {
            cout << "Show your ID\n";
        }
    } else {
        cout << "Sorry, 18+ only\n";
    }
    return 0;
}
```

**What the program prints:**

```text
Welcome
```

**Change one thing:** Set hasId to false. You should see Show your ID.

## Keep else with the right if

Without braces, an `else` belongs to the nearest unmatched `if`, regardless of indentation. Braces remove the doubt, so use them.

In this deliberately unclear example, indentation makes `else` look like it goes with the outer `if`. C++ still attaches it to the inner one:

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 2;
    if (score >= 1)
        if (score >= 3)
            cout << "High\n";
    else
        cout << "Low\n";
    return 0;
}
```

**What the program prints:**

```text
Low
```

With warnings enabled, GCC warns about this pattern and suggests adding braces. With braces, the meaning you see is the meaning C++ sees:

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 2;
    if (score >= 1) {
        if (score >= 3) {
            cout << "High\n";
        }
    } else {
        cout << "Low\n";
    }
    return 0;
}
```

**What the program prints:** nothing. The score is at least 1, so the outer `else` never runs.

## Practice

Try each question yourself before opening the solution.

| Homework | Extra exercise (no solution here) | Main task | Main task solution |
| --- | --- | --- | --- |
| 1. Calculator with `if` | [Question](Homework%20-1/Question.txt) | [Task](Homework%20-1/Task%20-1.txt) | [Task -1.cpp](Homework%20-1/Task%20-1.cpp) |
| 2. Eligibility rules | [Question](Homework%20-2/Question.txt) | [Task](Homework%20-2/Task%20-2.txt) | [Task -2.cpp](Homework%20-2/Task%20-2.cpp) |
| 3. Calculator with `switch` | [Question](Homework%20-3/Question.txt) | [Task](Homework%20-3/Task%20-3.txt) | [Task -3.cpp](Homework%20-3/Task%20-3.cpp) |
| 4. Grade message |  | [Task](Homework%20-4/Task%20-4.txt) | [Task -4.cpp](Homework%20-4/Task%20-4.cpp) |
| 5. Grade message, any case |  | [Task](Homework%20-5/Task%20-5.txt) | [Task -5.cpp](Homework%20-5/Task%20-5.cpp) |
| 6. Salary deduction |  | [Task](Homework%20-6/Task%20-6.txt) | [Task -6.cpp](Homework%20-6/Task%20-6.cpp) |

More practice: [30 conditional questions](C%2B%2B_Conditional_Statements_Practice.txt) · [Conditional statements homework](Conditional_Statements_Homework.txt)

Classroom slides are in [Lectures & Notes](Lectures%20%26%20Notes/).

**Up next:** [Day 3 · Loops](../Day%203/README.md)
