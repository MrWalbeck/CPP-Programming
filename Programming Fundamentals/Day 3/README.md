# Programming Fundamentals (COC1071) · Day 3
## Loops: make C++ repeat

[Course folder](../../Course/README.md) · [Repository home](../../README.md)

A loop does a job again and again, so you do not have to write the same line ten times. Today: the three loops, and loops inside loops.

## Lessons

- [for: count for me](#for-count-for-me)
- [while: repeat while a rule is true](#while-repeat-while-a-rule-is-true)
- [do-while: run at least once](#do-while-run-at-least-once)
- [Loops inside loops](#loops-inside-loops)
- [Practice](#practice)

---

## for: count for me

A `for` loop has three parts: where to start, whether to keep going, and how to step. This loop starts at 1, prints the count, adds 1, and stops after 5.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../../Course/01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int count = 1; count <= 5; count++) {
        cout << count << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
1
2
3
4
5
```

**Change one thing:** Start at 0. The program should count from 0 to 5.

## while: repeat while a rule is true

A `while` loop checks its rule first. If the rule is true, the body runs, then the rule is checked again. If the rule is false at the start, the body never runs.

```cpp
#include <iostream>
using namespace std;

int main() {
    int count = 1;
    while (count <= 3) {
        cout << count << '\n';
        count++;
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

Without `count++` the rule would stay true forever and the program would never stop. A loop that never stops is called an infinite loop.

**Change one thing:** Change the 3 to 10. The loop should count to 10.

## do-while: run at least once

A `do-while` loop checks its rule after the body, so the body always runs at least once, even when the rule is false from the start.

```cpp
#include <iostream>
using namespace std;

int main() {
    int count = 10;
    do {
        cout << "Runs once\n";
        count++;
    } while (count <= 3);
    return 0;
}
```

**What the program prints:**

```text
Runs once
```

The rule `count <= 3` is false right away, but the body still ran once. With a plain `while`, it would have run zero times.

**Change one thing:** Start count at 1. You should see the line three times.

## Loops inside loops

A loop can sit inside another loop. The inner loop runs fully for every step of the outer loop. This is how patterns and tables are made.

**Star pattern.** The outer loop picks the row; the inner loop prints that many stars.

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int row = 1; row <= 3; row++) {
        for (int star = 1; star <= row; star++) {
            cout << "*";
        }
        cout << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
*
**
***
```

**Number triangle.** Instead of printing a star, print the inner loop's count.

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int row = 1; row <= 3; row++) {
        for (int number = 1; number <= row; number++) {
            if (number > 1) {
                cout << ' ';
            }
            cout << number;
        }
        cout << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
1
1 2
1 2 3
```

**Multiplication table.** Both loops count to 3, and each spot holds row times column.

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int row = 1; row <= 3; row++) {
        for (int col = 1; col <= 3; col++) {
            if (col > 1) {
                cout << ' ';
            }
            cout << row * col;
        }
        cout << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
1 2 3
2 4 6
3 6 9
```

**Change one thing:** Make the table 4 by 4. The last row should be 4 8 12 16.

## Practice

Try each question yourself first: [Loops homework](Loops_Cpp_Homework.txt).

Lecture notes are in [Lectures & Notes](Lectures%20%26%20Notes/).

**Up next:** [Day 4 · Practice test](../Day%204/README.md)
