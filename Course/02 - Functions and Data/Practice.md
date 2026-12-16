# Practice · Functions and data

[Back to Functions and data](README.md) · [Course folder](../README.md)

Try the task first. Each worked solution is a separate C++17 program. Use the [build steps](../01%20-%20Basics/Practice.md), then compare what it prints.

- [Count points in a game](#count-points-in-a-game)
- [Find a reading in a log](#find-a-reading-in-a-log)
- [Sort delivery times by hand](#sort-delivery-times-by-hand)
- [Add totals from a grid](#add-totals-from-a-grid)
- [Change an original value](#change-an-original-value)

## Count points in a game

Write a function that adds the points earned on turns 1 through `turns`. Turn 1 earns 1 point, turn 2 earns 2, and so on. Assume `turns` is between 0 and 100. Call the function for two games: one with 4 turns and one with no turns.

<details>
<summary>Show solution and output</summary>

The loop builds the total one turn at a time. With zero turns, the loop does not run, so the total stays zero.

```cpp
#include <iostream>
using namespace std;

int gamePoints(int turns) {
    int total = 0;
    for (int turn = 1; turn <= turns; ++turn) {
        total += turn;
    }
    return total;
}

int main() {
    cout << gamePoints(4) << '\n';
    cout << gamePoints(0) << '\n';
}
```

```text
10
0
```

</details>

**Check your work:** Five turns should earn 15 points.

## Find a reading in a log

Given readings `14, 9, 18, 9`, write a function that returns the index of the first match, or `-1` if the reading is missing. Keep the array unchanged. Search for `9` and then for `12`.

<details>
<summary>Show solution and output</summary>

Pass the number of elements as a separate argument. Returning as soon as a match is found makes this a first-match search. The final `return` runs only when no match was found.

```cpp
#include <iostream>
using namespace std;

int firstMatch(const int readings[], int count, int target) {
    for (int i = 0; i < count; ++i) {
        if (readings[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int log[] = {14, 9, 18, 9};
    cout << firstMatch(log, 4, 9) << '\n';
    cout << firstMatch(log, 4, 12) << '\n';
}
```

```text
1
-1
```

</details>

**Check your work:** Search for `14`. Index `0` is a match, not a missing result. Then pass a count of `0`: the function should return `-1` without reading the array.

## Sort delivery times by hand

Put four delivery times, `12, 5, 12, 7`, in ascending order. Use bubble sort to practice loops and swaps. Keep duplicate values. For normal projects, prefer `std::sort` unless the goal is to practise implementing a sort.

<details>
<summary>Show solution and output</summary>

Each pass compares neighbors and moves the largest remaining value to the end of the unsorted part. `i + 1 < end` keeps the right-hand index inside the array.

```cpp
#include <iostream>
#include <utility>
using namespace std;

void sortTimes(int times[], int count) {
    for (int end = count; end > 1; --end) {
        for (int i = 0; i + 1 < end; ++i) {
            if (times[i] > times[i + 1]) {
                swap(times[i], times[i + 1]);
            }
        }
    }
}

int main() {
    int times[] = {12, 5, 12, 7};
    sortTimes(times, 4);
    for (int time : times) {
        cout << time << '\n';
    }
}
```

```text
5
7
12
12
```

</details>

**Check your work:** Try decreasing order and an array where all values are equal.

## Add totals from a grid

Two shelves each have three bins. The first shelf has `2, 0, 5` items. The second has `4, 1, 3`. Use nested loops to print one total per shelf, without changing the grid.

<details>
<summary>Show solution and output</summary>

Reset `total` inside the outer loop. Otherwise, the second result will include the first shelf.

```cpp
#include <iostream>
using namespace std;

int main() {
    const int shelves[2][3] = {{2, 0, 5}, {4, 1, 3}};
    for (int row = 0; row < 2; ++row) {
        int total = 0;
        for (int column = 0; column < 3; ++column) {
            total += shelves[row][column];
        }
        cout << total << '\n';
    }
}
```

```text
7
8
```

</details>

**Check your work:** Give the first shelf three zeros. Its total should be 0, and the second total should stay 8.

## Change an original value

Make a `struct` that keeps a game level and its number of lives. Write a function that takes a pointer to the record and adds one life. A null pointer should do nothing. Start with 2 lives and show the new count.

<details>
<summary>Show solution and output</summary>

`&level` gives the address of the object. `record->lives` accesses a member of the object at that address. Check for null before using `->`.

```cpp
#include <iostream>
using namespace std;

struct Level {
    int number;
    int lives;
};

void addLife(Level* record) {
    if (record != nullptr) {
        ++record->lives;
    }
}

int main() {
    Level level{1, 2};
    addLife(&level);
    addLife(nullptr);
    cout << level.lives << '\n';
}
```

```text
3
```

</details>

**Check your work:** Make another level and confirm its lives do not change when you pass the first level's address.

[Next practice: Object-oriented programming](../03%20-%20OOP/Practice.md)
