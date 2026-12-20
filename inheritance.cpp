#include <iostream>
using namespace std;

// Base class (Parent class)
class Animal {
public:
    string name;

    Animal(string n) : name(n) {}
    void eat() {
        cout << name << " is eating." << endl;
    }

    void sleep() {
        cout << name << " is sleeping." << endl;
    }
};

// Derived class (Child class)
class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}

    void bark() {
        cout << name << " is barking." << endl;
    }
};

int main() {
    // Create an instance of the Dog class
    Dog myDog("Buddy");

    // Access base class methods
    myDog.eat();
    myDog.sleep();

    // Access derived class method
    myDog.bark();

    return 0;
}
