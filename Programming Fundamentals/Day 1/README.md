# Programming Fundamentals (COC1071) · Day 1
## C++ from scratch

[Course folder](../../Course/README.md) · [Repository home](../../README.md)

New to C++? This day takes you from your first program to the building blocks every program uses: variables, types, and operators. Each example is a complete program. Type it, build it, run it.

## Lessons

- [Your first program](#your-first-program)
- [How a program runs](#how-a-program-runs)
- [Variables](#variables)
- [Naming rules](#naming-rules)
- [Words C++ keeps for itself](#words-c-keeps-for-itself)
- [Data types](#data-types)
- [Arithmetic operators](#arithmetic-operators)
- [Assignment operators](#assignment-operators)
- [Comparing values](#comparing-values)
- [Logical operators](#logical-operators)
- [Which operator runs first](#which-operator-runs-first)
- [Comments](#comments)
- [Numbers have a limit](#numbers-have-a-limit)
- [Practice](#practice)

---

## Your first program

Make C++ say hello.

A program is a list of instructions the computer follows in order. `cout` shows text on the screen.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../../Course/01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, C++!\n";
    return 0;
}
```

**What the program prints:**

```text
Hello, C++!
```

**Change one thing:** Put your name between the quotes, then build and run again.

## How a program runs

1. **Write** your code in a file that ends in `.cpp`.
2. **Build** it: the compiler turns your code into a program your computer can run. Mistakes show up here, with the line number to check.
3. **Run** the program and look at what it prints.

You repeat these three steps for every example in this course.

## Variables

A variable is a name for a value. `int` means the value is a whole number. You can change the value and keep the name.

**Try it.** Build and run this the same way.

```cpp
#include <iostream>
using namespace std;

int main() {
    int apples = 4;
    apples = apples + 2;
    cout << apples << '\n';
    return 0;
}
```

**What the program prints:**

```text
6
```

**Change one thing:** Start with 10 apples. The answer should be 12.

## Naming rules

- Use letters, digits, and `_` (underscore).
- Never start with a digit: `score2` works, `2score` does not.
- No spaces: use `totalScore` or `total_score`.
- Capital and small letters are different: `Score` and `score` are two different names.
- Do not use a word C++ owns (see the next list).

| Works | Does not work | Why |
| --- | --- | --- |
| `score` | `2score` | starts with a digit |
| `total_score` | `total score` | has a space |
| `player1` | `int` | `int` belongs to C++ |

## Words C++ keeps for itself

These words already mean something in C++, so you cannot use them as names:

`int` `double` `char` `bool` `if` `else` `for` `while` `do` `switch` `case` `break` `return` `void` `class` `public` `private` `static` `const` `true` `false` `namespace` `using`

## Data types

Every value has a type. Pick the type that fits what you want to store.

| Type | Holds | Example |
| --- | --- | --- |
| `int` | whole numbers | `42` |
| `double` | numbers with a decimal point | `2.5` |
| `char` | one character, in single quotes | `'A'` |
| `bool` | `true` or `false` | `true` |
| `string` | text, in double quotes | `"Amina"` |

`string` needs `#include <string>` at the top.

**Try it.**

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int age = 10;
    double price = 2.5;
    char grade = 'A';
    bool passed = true;
    string name = "Amina";
    cout << age << '\n';
    cout << price << '\n';
    cout << grade << '\n';
    cout << passed << '\n';
    cout << name << '\n';
    return 0;
}
```

**What the program prints:**

```text
10
2.5
A
1
Amina
```

A `bool` prints as `1` for true and `0` for false.

**Change one thing:** Put your own name and age in. Both lines should change.

## Arithmetic operators

`+` adds, `-` subtracts, `*` multiplies, `/` divides, and `%` gives the remainder.

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    int a = 7;
    int b = 2;
    cout << a + b << '\n';
    cout << a - b << '\n';
    cout << a * b << '\n';
    cout << a / b << '\n';
    cout << a % b << '\n';
    return 0;
}
```

**What the program prints:**

```text
9
5
14
3
1
```

Two whole numbers divide as whole numbers: `7 / 2` is `3`, not `3.5`. The leftover `1` is what `%` gives you.

**Change one thing:** Try `a = 9` and `b = 4`. You should see 13, 5, 36, 2, 1.

## Assignment operators

`+=` adds to a variable and saves the result back into it. `-=`, `*=`, and `/=` work the same way.

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 10;
    score += 5;
    cout << score << '\n';
    score -= 3;
    cout << score << '\n';
    score *= 2;
    cout << score << '\n';
    return 0;
}
```

**What the program prints:**

```text
15
12
24
```

**Change one thing:** Add `score /= 4;` and print again. You should see 6.

## Comparing values

Comparisons answer yes or no. `==` means equal, `!=` means not equal. `cout` shows the answer as `1` (yes) or `0` (no).

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 3;
    cout << (score == 3) << '\n';
    cout << (score != 3) << '\n';
    cout << (score > 5) << '\n';
    cout << (score >= 3) << '\n';
    return 0;
}
```

**What the program prints:**

```text
1
0
0
1
```

Careful: `=` saves a value, `==` compares. Mixing them up can change what your program does.

**Change one thing:** Set the score to 6. You should see 0, 1, 1, 1.

## Logical operators

`&&` means and, `||` means or, `!` means not.

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    bool hasTicket = true;
    bool hasId = false;
    cout << (hasTicket && hasId) << '\n';
    cout << (hasTicket || hasId) << '\n';
    cout << !hasId << '\n';
    return 0;
}
```

**What the program prints:**

```text
0
1
1
```

**Change one thing:** Set hasId to true. You should see 1, 1, 0.

## Which operator runs first

`*` and `/` run before `+` and `-`, like in school maths. When in doubt, use parentheses: they show which values belong together.

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << 2 + 3 * 4 << '\n';
    cout << (2 + 3) * 4 << '\n';
    return 0;
}
```

**What the program prints:**

```text
14
20
```

**Change one thing:** Try `10 - 4 / 2`. Division runs first, so you should see 8.

## Comments

Comments are notes for people. C++ skips them. Use `//` for one line, or `/* ... */` for several lines.

```cpp
#include <iostream>
using namespace std;

int main() {
    // This note explains the next line.
    cout << "Hi\n";  // a note can sit beside code
    /* This note
       takes two lines. */
    return 0;
}
```

**What the program prints:**

```text
Hi
```

## Numbers have a limit

On most systems, an `int` holds whole numbers from −2,147,483,648 to 2,147,483,647. C++ does not guarantee what happens when signed arithmetic overflows. For values that need a wider range, use `long long`.

**Try it.**

```cpp
#include <iostream>
using namespace std;

int main() {
    long long big = 3000000000LL;
    cout << big << '\n';
    return 0;
}
```

**What the program prints:**

```text
3000000000
```

3,000,000,000 is too big for a 32-bit `int`, so this program stores it in a `long long`. The `LL` at the end tells C++ the number is a `long long`.

**Change one thing:** Print `big + big`. You should see 6000000000.

## Practice

Try each question yourself before opening the solution.

| Homework | Question | Solution |
| --- | --- | --- |
| 1. Say hello | [Question](Homework%20-1/Question.txt) | [helloWorld.cpp](Homework%20-1/helloWorld.cpp) |
| 2. Student profile | [Question](Homework%20-2/Question.txt) | [Profile.cpp](Homework%20-2/Profile.cpp) |
| 3. Arithmetic | [Question](Homework%20-3/Question.txt) | [basicCalculator.cpp](Homework%20-3/basicCalculator.cpp) |

Classroom slides are in [Lectures & Notes](Lectures%20%26%20Notes/).

**Up next:** [Day 2 · Input, sequence and decisions](../Day%202/README.md)
