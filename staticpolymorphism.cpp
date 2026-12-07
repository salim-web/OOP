#include <iostream>
using namespace std;

class A {
public:
    int data;
};

class B: public A {
public: 
    int datab;
};

int main(){
    A a; B b;
    a.data = 2;
    b.data = 3;
    b.datab = 4;
    A *pa = &a;
    B *pb = &b;
    cout << pa -> data << endl; //2
    cout << pb -> data << endl; //3

    pa = &b; //upcasting allowed

    cout << pa -> data << endl; //3
    // cout << pa -> datab << endl; not allowed(compile time error)

    // pb = &a; not allowed
    pb = (B*) &a; // explicit downcasting

    cout << pb -> data << endl; //2
    cout << pb -> datab << endl; // garbage value

}