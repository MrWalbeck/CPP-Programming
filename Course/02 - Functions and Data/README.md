# 02 · Functions and data

[Course folder](../README.md) · [Repository home](../../README.md) · [Practice exercises](Practice.md)

## Lessons

- [Functions](#functions)
- [References](#references)
- [Function overloading](#function-overloading)
- [Function templates](#function-templates)
- [Arrays](#arrays)
- [Rows & columns](#rows--columns)
- [Finding a value](#finding-a-value)
- [Sorting](#sorting)
- [Strings](#strings)
- [Pointers](#pointers)
- [Growing lists](#growing-lists)
- [Structures](#structures)

---

## Functions

Give a small job a name and reuse it.

A function is a named block of code. This one takes a number, doubles it, and sends the answer back with `return`.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int doubleNumber(int number) {
    return number * 2;
}

int main() {
    cout << doubleNumber(4) << '\n';
    cout << doubleNumber(6) << '\n';
    return 0;
}
```

**What the program prints:**

```text
8
12
```

**Change one thing:** Call doubleNumber with 7. It should give you 14.

## References

Let a helper change the original value.

The `&` in `int& score` makes `score` another name for the original variable. The function changes that variable, not a copy.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

void addPoint(int& score) {
    score = score + 1;
}

int main() {
    int points = 4;
    addPoint(points);
    cout << points << '\n';
    return 0;
}
```

**What the program prints:**

```text
5
```

**Change one thing:** Call addPoint one more time before printing. You should see 6.

## Function overloading

Give two versions of a job the same name.

These `show` functions take different kinds of input. C++ picks the one that matches what you pass in.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <string>
using namespace std;

void show(int number) { cout << "Number: " << number << '\n'; }
void show(const string& word) { cout << "Word: " << word << '\n'; }

int main() {
    show(4);
    show("Hi");
    return 0;
}
```

**What the program prints:**

```text
Number: 4
Word: Hi
```

**Change one thing:** Try show(9). You should see Number: 9.

## Function templates

Write one job that can work with more than one type.

A template lets C++ make a version of the function for each type you use. Here the same job doubles a whole number or a number with a decimal point.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

template <typename T>
T twice(T value) {
    return value + value;
}

int main() {
    cout << twice(3) << '\n';
    cout << twice(1.25) << '\n';
    return 0;
}
```

**What the program prints:**

```text
6
2.5
```

**Change one thing:** Try twice(2.5). You should see 5.

## Arrays

Keep several numbers together.

An array is a row of values. Each spot has a number called an index. The first spot is 0, so `scores[1]` is the second score.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int scores[] = {7, 9, 5};
    cout << scores[1] << '\n';
    return 0;
}
```

**What the program prints:**

```text
9
```

**Change one thing:** Use scores[2] to show the last score. It should be 5.

## Rows & columns

Store numbers in a small grid.

Use two indexes for a grid: the first picks the row and the second picks the column. Both start at 0.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int grid[2][2] = {{1, 2}, {3, 4}};
    cout << grid[1][0] << '\n';
    return 0;
}
```

**What the program prints:**

```text
3
```

**Change one thing:** Try grid[0][1]. The first row, second column holds 2.

## Finding a value

Check values one by one.

Start at the first value. If it matches, print its spot and stop the loop. This way of finding something is called a linear search.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int scores[] = {7, 9, 5};
    for (int spot = 0; spot < 3; spot++) {
        if (scores[spot] == 9) {
            cout << "Found at index " << spot << '\n';
            break;
        }
    }
    return 0;
}
```

**What the program prints:**

```text
Found at index 1
```

**Change one thing:** Look for 5 instead. You should find it at index 2.

## Sorting

Put a row of numbers in order.

Sorting means putting things in order. Here `sort` puts the numbers from smallest to biggest.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int scores[] = {7, 9, 5};
    sort(scores, scores + 3);
    for (int score : scores) {
        cout << score << '\n';
    }
    return 0;
}
```

**What the program prints:**

```text
5
7
9
```

**Change one thing:** Change the 5 to 10. It should now appear last.

## Strings

Save a word and use it in a greeting.

A `string` holds text. Put text between double quotes. Use `cout` to show the greeting and the name together.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Amina";
    cout << "Hello, " << name << "!\n";
    return 0;
}
```

**What the program prints:**

```text
Hello, Amina!
```

**Change one thing:** Put your name between the quotes. You should see it in the greeting.

## Pointers

Store where a value lives.

A pointer holds an address. `&stars` gives the address of `stars`. `*where` reads the value at that address. Use a pointer only when it points to a valid value.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

int main() {
    int stars = 7;
    int* where = &stars;
    cout << *where << '\n';
    return 0;
}
```

**What the program prints:**

```text
7
```

**Change one thing:** Set stars to 8 before the cout line. The same pointer should now read 8.

## Growing lists

Add a number to a list that can grow.

An ordinary array has a fixed number of spots. A `vector` can grow. `push_back` puts a new number at the end.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> scores = {7, 9};
    scores.push_back(5);
    cout << scores.size() << '\n';
    return 0;
}
```

**What the program prints:**

```text
3
```

**Change one thing:** Add one more score before printing. The list should now have 4 numbers.

## Structures

Keep details about one thing together.

A `struct` groups related values. This one keeps a book title and its number of pages. The dot gets one detail from the book.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    int pages;
};

int main() {
    Book myBook{"Moon", 24};
    cout << myBook.title << " has " << myBook.pages << " pages.\n";
    return 0;
}
```

**What the program prints:**

```text
Moon has 24 pages.
```

**Change one thing:** Give the book a new title and page count. Both should appear on screen.
