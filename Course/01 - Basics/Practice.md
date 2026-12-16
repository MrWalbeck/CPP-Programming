# Practice · C++ basics

[Back to Basics](README.md) · [Course folder](../README.md)

Try each task before opening its solution. Each solution is a separate C++17 program. Save one as `practice.cpp` and build it with `g++ -std=c++17 -Wall -Wextra practice.cpp -o practice`. Run `./practice` on macOS or Linux, or `.\practice.exe` in Windows PowerShell.

- [Split a supply box](#split-a-supply-box)
- [Choose a reading plan](#choose-a-reading-plan)
- [Count open lockers](#count-open-lockers)

## Split a supply box

A box contains 23 pencils. Put 4 pencils in each complete pack. Use `/` and `%` to print the number of complete packs and the number of pencils left. Keep both variables as integers.

<details>
<summary>Show solution and output</summary>

Integer division gives the complete packs. The remainder gives the pencils that do not fit a complete pack.

```cpp
#include <iostream>
using namespace std;

int main() {
    int pencils = 23;
    int packSize = 4;
    cout << "Packs: " << pencils / packSize << '\n';
    cout << "Left: " << pencils % packSize << '\n';
}
```

```text
Packs: 5
Left: 3
```

</details>

**Check your work:** With 20 pencils, there should be 5 packs and 0 left.

## Choose a reading plan

Read a choice: `s` for a 5-page short session or `l` for a 15-page long session. Use `switch` with a `default` branch. If the choice is unknown, or no choice is entered, print `Choose s or l.`

<details>
<summary>Show solution and output</summary>

Keep the input check separate from `switch`: the first handles missing input, and `default` handles a character that does not match a plan.

```cpp
#include <iostream>
using namespace std;

int main() {
    char plan = ' ';
    if (!(cin >> plan)) {
        cout << "Choose s or l.\n";
        return 0;
    }
    switch (plan) {
        case 's':
            cout << "Read 5 pages.\n";
            break;
        case 'l':
            cout << "Read 15 pages.\n";
            break;
        default:
            cout << "Choose s or l.\n";
    }
}
```

Input: `l`

```text
Read 15 pages.
```

</details>

**Check your work:** Try `s`, `x`, and no input.

## Count open lockers

Lockers are numbered 1 through 8. Every third locker is closed. Print the open locker numbers in order, one per line. Before coding, write the two steps you repeat for each locker: check the remainder, then decide whether to print.

<details>
<summary>Show solution and output</summary>

The loop visits every locker. The `if` prints only numbers that are not divisible by 3.

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int locker = 1; locker <= 8; ++locker) {
        if (locker % 3 != 0) {
            cout << locker << '\n';
        }
    }
}
```

```text
1
2
4
5
7
8
```

</details>

**Check your work:** Extend the row to 10 lockers. The next open locker is 10, not 9.

[Next practice: Functions and data](../02%20-%20Functions%20and%20Data/Practice.md)
