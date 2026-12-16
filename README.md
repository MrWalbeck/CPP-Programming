<p align="center">
  <img src=".github/assets/cpp-course-banner.png" alt="C++ Programming: From your first program to your first project" width="1320" />
</p>

<h1 align="center">Learn C++ from Scratch</h1>

<p align="center">Never written code before? Start by making C++ say hello. Then work up to making your own objects in C++.</p>

<p align="center">
  <strong><a href="#start-here">Start here</a></strong> ·
  <a href="#course-folders">Course folders</a> ·
  <a href="Course/README.md#practice-labs">Practice labs</a> ·
  <a href="#project-gallery">Projects</a> ·
  <a href="C%2B%2B%20Cheatsheet/C%2B%2B%20Cheatsheet.pdf">Cheatsheet (PDF)</a>
</p>

**Start with zero experience and keep going through object-oriented programming (OOP).** Read the lessons here on GitHub or [see how to open the interactive reader](docs/course-reader/README.md).

## Course folders

- **[01 · Basics](Course/01%20-%20Basics/README.md)** · Write your first program, read input, make a choice, and count with a loop.
- **[02 · Functions and data](Course/02%20-%20Functions%20and%20Data/README.md)** · Reuse code, work with lists and text, and group related values.
- **[03 · Object-oriented programming](Course/03%20-%20OOP/README.md)** · Make classes and objects, then build a small pet project.

[Open the Course folder](Course/) · [Practice labs](Course/README.md#practice-labs) · [Classroom practice](Programming%20Fundamentals/) · [Projects](Projects/) · [Tutorials](Tutorials/)

## Start here

A compiler turns your code into a program your computer can run. If you need one, [set up your compiler](Projects/README.md). Then try the example below.

<details>
<summary><strong>Run Hello, C++!</strong></summary>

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

</details>

## Learning path

1. **[Variables and operators](Programming%20Fundamentals/Day%201/README.md)** · Keep a number and add to it.
2. **[Input and decisions](Programming%20Fundamentals/Day%202/README.md)** · Make the program choose what to do.
3. **[Loops](Programming%20Fundamentals/Day%203/README.md)** · Make the program count for you.
4. **[Practice assessment](Programming%20Fundamentals/Day%204/README.md)** · Try the questions first, then check your answers.

**Continue in the course reader:** Try functions, arrays, strings, pointers, and classes. Build a small pet project to practice OOP.

**Need more practice?** Find examples in the [C++ tutorial](Tutorials/C%2B%2B%20Basic%20Tutorials/Tutorial.md), then try the [practice questions](Tutorials/C%2B%2B%20Basic%20Tutorials/C%2B%2B%20Question%20%26%20Answer.md).

## Project gallery

- `CONSOLE` **[Guessing Game](Projects/C%2B%2B%20Projects/Basic/Guessing%20Game/README.md)** · Guess a number and get a hint.
- `CONSOLE` **[Temperature Calculator](Projects/C%2B%2B%20Projects/Basic/Temperature-calculator/README.md)** · Type a temperature and see it in a different unit.
- `GUI` **[Basic Calculator](Projects/C%2B%2B%20Projects/Advance%20%28GUI%29/Basic%20Calculator%20%28GUI%29/README.md)** · Try a calculator with buttons. The project guide shows how to set it up.

[All console projects](Projects/C%2B%2B%20Projects/Basic/ReadMe.md) · [GUI projects](Projects/C%2B%2B%20Projects/Advance%20%28GUI%29/README.md)

---

[Original README](README-legacy.md) · [MIT License](LICENSE.md)
