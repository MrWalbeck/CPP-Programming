# 01 · Basics

[Course folder](../README.md) · [Repository home](../../README.md) · [Practice exercises](Practice.md)

## Lessons

- [Start here](#start-here)
- [Variables](#variables)
- [Input](#input)
- [Decisions](#decisions)
- [Loops](#loops)

---

## Start here

If you do not have a compiler yet, [set one up](../../Projects/README.md).

**1. Write it.** Type this code and save it in a file named `hello.cpp`:

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, C++!\n";
    return 0;
}
```

**2. Build it.** Open a terminal in the folder where you saved the file. A terminal is a window where you type commands. Type this and press Enter:

```sh
g++ -std=c++17 -Wall -Wextra hello.cpp -o hello
```

If your compiler is Clang, type `clang++` in place of `g++`.

**3. Run it.** Type `./hello` on macOS or Linux, or `.\hello.exe` in Windows PowerShell. Press Enter. You should see **`Hello, C++!`**.

`cout` shows the words between the quotes. Try replacing `Hello, C++!` with your name. Run steps 2 and 3 again.

## Variables

Save a number and use it later.

A variable is a name for a value. `int` means the value is a whole number.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int stars = 2;
    stars = stars + 1;
    cout << stars << '\n';
    return 0;
}
```

**What the program prints:**

```text
3
```

**Change one thing:** Start with 5 stars instead. The answer should be 6.

## Input

Let your program ask you a question.

`cin` reads what you type after you press Enter. Here it puts your number into `age`.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "How old are you?\n";
    cin >> age;
    cout << "Next year: " << age + 1 << '\n';
    return 0;
}
```

When the program asks, type `10` and press Enter.

**What the program prints:**

```text
How old are you?
Next year: 11
```

**Change one thing:** Run it again and type 12. The last line should say Next year: 13.

## Decisions

Show a message only when a rule is true.

`if` checks a rule. `>=` means greater than or equal to. The code in braces runs only if the rule is true.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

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

**Change one thing:** Change the score to 2. This time the program should show nothing.

## Loops

Make C++ count to three.

A `for` loop can do a job more than once. This loop starts at 1, prints the number, then adds 1. It stops after 3.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int number = 1; number <= 3; number++) {
        cout << number << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
1
2
3
```

**Change one thing:** Change the 3 in the loop to 5. The program should count up to 5.
