# 03 · Object-oriented programming

[Course folder](../README.md) · [Repository home](../../README.md) · [Practice exercises](Practice.md)

Start with [Structures](../02%20-%20Functions%20and%20Data/README.md#structures) if you are new to grouping data. Here you will add behaviour to that data, then make several objects that each keep their own state.

## Lessons

- [Classes & objects](#classes--objects)
- [Constructors](#constructors)
- [Encapsulation](#encapsulation)
- [Destructors](#destructors)
- [Shared class data](#shared-class-data)
- [Inheritance](#inheritance)
- [Polymorphism](#polymorphism)
- [Mini project: a pet](#mini-project-a-pet)

---

## Classes & objects

Make two objects from the same plan.

A `class` defines a type; an object is one value of that type. Each `Player` has its own `score`. The score is `public`, so `main` can read or change it with a dot, as in `blue.score`.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Player {
public:
    int score = 0;
};

int main() {
    Player blue;
    Player red;
    blue.score = 2;
    red.score = 5;
    cout << blue.score << '\n';
    cout << red.score << '\n';
    return 0;
}
```

**What the program prints:**

```text
2
5
```

**Change one thing:** Change only the red score to 8. The blue score should stay 2.

## Constructors

Give an object a starting value when it is made.

A constructor sets up an object when you create it. Its name matches the class and it has no return type. In `Player player(4)`, the 4 goes into `start`. The part after the colon, `score(start)`, initializes the member before the constructor body runs.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Player {
public:
    int score;

    Player(int start) : score(start) {
    }
};

int main() {
    Player player(4);
    cout << player.score << '\n';
    return 0;
}
```

**What the program prints:**

```text
4
```

**Change one thing:** Make a second Player with a starting score of 9 and print that score.

## Encapsulation

Keep a score safe inside the object.

Keep data and the functions that act on it together. `private` stops outside code from changing `score` directly. `addPoint()` changes it; `points() const` reads it. That final `const` says the function does not change this object’s ordinary data.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Counter {
private:
    int score = 0;

public:
    void addPoint() { score++; }
    int points() const { return score; }
};

int main() {
    Counter counter;
    counter.addPoint();
    counter.addPoint();
    cout << counter.points() << '\n';
    return 0;
}
```

**What the program prints:**

```text
2
```

**Change one thing:** Call counter.addPoint() once more. You should see 3.

## Destructors

See what happens when an object goes away.

A destructor runs when an object is destroyed. Its name starts with `~`. Here the inner braces create a block. When it ends, the local `lamp` is destroyed before `Done` prints. In real classes, destructors can release resources such as open files.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Lamp {
public:
    ~Lamp() { cout << "Lamp off\n"; }
};

int main() {
    {
        Lamp lamp;
        cout << "Lamp on\n";
    }
    cout << "Done\n";
    return 0;
}
```

**What the program prints:**

```text
Lamp on
Lamp off
Done
```

**Change one thing:** Put another cout line inside the block. It should print before Lamp off.

## Shared class data

Share one count across all objects.

An ordinary member is stored separately for each object. A `static` member is shared. In this example, both constructor calls update one `total`. Read it through the class with `Badge::total`. This counts the badges created in this example, not how many are still alive.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Badge {
public:
    inline static int total = 0;
    Badge() { total++; }
};

int main() {
    Badge red;
    Badge blue;
    cout << Badge::total << '\n';
    return 0;
}
```

**What the program prints:**

```text
2
```

**Change one thing:** Make a third Badge before printing. The total should be 3.

## Inheritance

Build a class that can reuse a job from another class.

Public inheritance describes an “is a” relationship: a `Dog` is a kind of `Animal`. The base class `Animal` provides `eat()`. The derived class `Dog` inherits that behaviour and adds `bark()`. Use this relationship when it fits, not only to avoid copying code.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Animal {
public:
    void eat() const { cout << "Eating\n"; }
};

class Dog : public Animal {
public:
    void bark() const { cout << "Woof!\n"; }
};

int main() {
    Dog dog;
    dog.eat();
    dog.bark();
    return 0;
}
```

**What the program prints:**

```text
Eating
Woof!
```

**Change one thing:** Call dog.bark() twice. You should see two Woof! lines.

## Polymorphism

Ask different animals to speak the same way.

`askToSpeak` takes a reference to an `Animal`, so it can accept a dog or a cat without copying it. `virtual` makes C++ call the implementation for the actual object; `override` tells the compiler to check the match. `= 0` leaves the sound to the derived classes. The virtual destructor makes cleanup safe if a derived object is ever deleted through a base pointer.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() const = 0;
    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void speak() const override { cout << "Woof!\n"; }
};

class Cat : public Animal {
public:
    void speak() const override { cout << "Meow!\n"; }
};

void askToSpeak(const Animal& animal) {
    animal.speak();
}

int main() {
    Dog dog;
    Cat cat;
    askToSpeak(dog);
    askToSpeak(cat);
    return 0;
}
```

**What the program prints:**

```text
Woof!
Meow!
```

**Change one thing:** Ask the cat to speak first. You should see Meow! before Woof!.

## Mini project: a pet

Build an object that remembers a name and a count.

Put the ideas together: the constructor sets the name, private data keeps each pet’s count separate, and the public methods control how you use a pet. Start with one pet, give it two treats, and show its count. Then test two pets and check that changing one does not change the other.

**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).

```cpp
#include <iostream>
#include <string>
using namespace std;

class Pet {
private:
    string name;
    int treats = 0;

public:
    Pet(const string& petName) : name(petName) {
    }

    void giveTreat() { treats++; }

    void showTreats() const {
        cout << name << " has " << treats << " treats.\n";
    }
};

int main() {
    Pet pet("Milo");
    pet.giveTreat();
    pet.giveTreat();
    pet.showTreats();
    return 0;
}
```

**What the program prints:**

```text
Milo has 2 treats.
```

**Change one thing:** Make a second pet and give it one treat. When you show both counts, they should stay separate.
