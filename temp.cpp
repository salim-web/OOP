#include <iostream>
using namespace std;

class Stack {
    int size, top, *s;
public:
    Stack(): size(0), top(-1), s(NULL) {}
    Stack(int x): size(x), top(-1), s(new int[size]) {}

    ~Stack() { delete[] s;}

    bool is_empty() {
        return (top == -1);
    }

    bool is_full() {
        return (top == size - 1);
    }

    void push(int item) {
        if(is_full()) {
            cout << "Stack Overflow!\n";
            return;
        }
        s[++top] = item;

    }

     void pop() {
        if(is_empty()) {
            cout << "Stack Underflow!\n";
            return;
        }
        cout << "Popped " << s[top--] << endl;

    }   

    void display() {
        if(is_empty()) {
            cout << "Stack is empty!\n";
            return;
        }
        for(int i = top; i >= 0; i--) {
            cout << s[i] << " -> ";
        }
        cout << "NULL\n";
    }
};

int main() {
    Stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.display();
    s.pop();
    s.display();
    return 0;
}