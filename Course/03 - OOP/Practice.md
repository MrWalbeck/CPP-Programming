# Practice · Object-oriented programming

[Back to OOP](README.md) · [Course folder](../README.md)

Try the task first. Each worked solution is a separate C++17 program. Use the [build steps](../01%20-%20Basics/Practice.md), then compare what it prints.

- [Give two clips different lengths](#give-two-clips-different-lengths)
- [Keep brightness in range](#keep-brightness-in-range)
- [Watch an object leave its block](#watch-an-object-leave-its-block)
- [Give labels a shared prefix](#give-labels-a-shared-prefix)
- [Print signs through one function](#print-signs-through-one-function)

## Give two clips different lengths

Create a `Clip` class that stores a duration in seconds. A default clip lasts 10 seconds. Allow callers to set a different duration at construction. Make one of each and print their lengths. Use only nonnegative durations in this exercise.

<details>
<summary>Show solution and output</summary>

The no-argument constructor uses the member's default value. The second constructor initializes its own object's value. `explicit` prevents an ordinary integer from silently becoming a `Clip`.

```cpp
#include <iostream>
using namespace std;

class Clip {
private:
    int seconds = 10;

public:
    Clip() = default;
    explicit Clip(int duration) : seconds(duration) {}
    int length() const { return seconds; }
};

int main() {
    Clip intro;
    Clip outro(4);
    cout << intro.length() << '\n';
    cout << outro.length() << '\n';
}
```

```text
10
4
```

</details>

**Check your work:** Change the outro to 0 seconds. The intro should stay at 10.

## Keep brightness in range

A lamp starts at brightness 0. Store brightness privately. Give the class a setter that accepts 0 through 100, inclusive. Return `false` for an invalid value and leave the old value alone. Use a getter to see what is stored.

<details>
<summary>Show solution and output</summary>

Return early when the value does not fit. This keeps the object in a valid state even if someone calls the setter with bad input.

```cpp
#include <iostream>
using namespace std;

class Lamp {
private:
    int brightness = 0;

public:
    bool setBrightness(int value) {
        if (value < 0 || value > 100) {
            return false;
        }
        brightness = value;
        return true;
    }
    int getBrightness() const { return brightness; }
};

int main() {
    Lamp deskLamp;
    deskLamp.setBrightness(60);
    if (!deskLamp.setBrightness(120)) {
        cout << "Brightness out of range.\n";
    }
    cout << deskLamp.getBrightness() << '\n';
}
```

```text
Brightness out of range.
60
```

</details>

**Check your work:** Both 0 and 100 should be accepted. Try -1 after setting 100: the stored value should still be 100.

## Watch an object leave its block

Make a `Session` class. Print `Open` in the constructor and `Close` in the destructor. Create a session inside a block in `main`, print `Working` there, then print `Back outside` after the block. Predict the order first.

<details>
<summary>Show solution and output</summary>

A local object is destroyed at the end of the block that owns it. No manual destructor call is needed.

```cpp
#include <iostream>
using namespace std;

class Session {
public:
    Session() { cout << "Open\n"; }
    ~Session() { cout << "Close\n"; }
};

int main() {
    {
        Session practice;
        cout << "Working\n";
    }
    cout << "Back outside\n";
}
```

```text
Open
Working
Close
Back outside
```

</details>

**Check your work:** Add a second block with its own session. Each block should print one `Open` and one `Close`.

## Give labels a shared prefix

Give each `Label` a private name. All labels should share one prefix, starting at `Room`. Create labels for `101` and `202`. After printing the first, use a static function to change the prefix to `Lab`. Then print both again.

<details>
<summary>Show solution and output</summary>

`prefix` belongs to the class, while `name` belongs to each object. `inline static` lets C++17 define the shared value in the class. Constructors in C++ are not static; a static member initializer sets up the shared value here.

```cpp
#include <iostream>
#include <string>
using namespace std;

class Label {
private:
    string name;
    inline static string prefix = "Room";

public:
    explicit Label(const string& text) : name(text) {}
    static void setPrefix(const string& text) { prefix = text; }
    void print() const { cout << prefix << ' ' << name << '\n'; }
};

int main() {
    Label first("101");
    Label second("202");
    first.print();
    Label::setPrefix("Lab");
    first.print();
    second.print();
}
```

```text
Room 101
Lab 101
Lab 202
```

**Read the class shape:** Each `Label` contains its own name. There is one prefix for the entire class. The constructor, `setPrefix`, and `print` are the public interface.

</details>

**Check your work:** Create a third label after the change. It should use `Lab` without setting its own prefix.

## Print signs through one function

Create two signs. One prints `Quiet area`, the other prints `Please queue here`. Write one `printSign` function that accepts either by reference and asks it to print. No type checks or strings to identify the kind of sign.

<details>
<summary>Show solution and output</summary>

The base class says every sign can print. `virtual` selects the implementation for the object that was passed in. `override` asks the compiler to confirm the signature matches.

```cpp
#include <iostream>
using namespace std;

class Sign {
public:
    virtual void print() const = 0;
    virtual ~Sign() = default;
};

class QuietSign : public Sign {
public:
    void print() const override { cout << "Quiet area\n"; }
};

class QueueSign : public Sign {
public:
    void print() const override { cout << "Please queue here\n"; }
};

void printSign(const Sign& sign) {
    sign.print();
}

int main() {
    QuietSign quiet;
    QueueSign queue;
    printSign(quiet);
    printSign(queue);
}
```

```text
Quiet area
Please queue here
```

</details>

**Check your work:** Switch the calls. The messages should print in the opposite order without changing `printSign`.
