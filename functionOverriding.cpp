#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* ptr;
    Animal a;
    a.sound(); 
    Dog d;
    ptr = &d;
    ptr->sound();   // Output: Dog barks
    return 0;
}