# 03 · Object-oriented programming

[Course folder](../README.md) · [Repository home](../../README.md)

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

A `class` is a plan for making objects. Each object has its own data. These two players keep different scores.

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

A constructor runs when you make an object. It has the same name as the class and no return type. This one sets the starting score.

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

`private` hides the score from code outside the class. A `public` function lets other code add a point without touching the score directly.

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

A destructor runs when an object is destroyed. Its name starts with `~`. Here a local object goes away at the end of its block, before the next line runs.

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

A `static` class member belongs to the class, not to one object. Here every new badge adds 1 to the same count.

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

A `Dog` is a kind of `Animal`. With public inheritance, a Dog can use the public jobs an Animal can do. It can have its own jobs, too.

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

Both animals can `speak()`, but each makes a different sound. `virtual` lets C++ choose the right sound for the actual animal.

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

Use a constructor to name your pet. Keep its treat count private. A public function can give it a treat and another can show the count.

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
