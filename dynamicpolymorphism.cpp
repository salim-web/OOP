#include <iostream>
#include <cmath>
using namespace std;

class Figure {
public:
    virtual void display() = 0;
    virtual void get() = 0;
    virtual double area() = 0;
    virtual double perimeter() = 0;
    
    virtual ~Figure(){} // virtual destructor
};

class Circle: public Figure {
    double radius;
public:
    void get() {
        cout << "Enter the radius of the circle: ";
        cin >> radius;
    }

    double area() {
        return 3.14159 * radius * radius;
    }

    double perimeter() {
        return 2 * 3.14159 * radius;
    }

    void display() {
        cout << "\n ---Circle--- \n";
        cout << "Radius: " << radius << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

class Rectangle: public Figure {
    double length, breadth;
public:
    void get() {
        cout << "Enter the length of the rectangle: ";
        cin >> length;
        cout << "Enter the breadth of the rectangle: ";
        cin >> breadth;
    }

    double area() {
        return length * breadth;
    }

    double perimeter() {
        return 2 * (length + breadth);
    }

    void display() {
        cout << "\n ---Rectangle--- \n";
        cout << "Length: " << length << endl;
        cout << "Breadth: " << breadth << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

class Triangle: public Figure {
    double a, b, c;
public:
    void get() {
        cout << "Enter the sides of the triangle: ";
        cin >> a >> b >> c;
    }

    double perimeter() {
        return a + b + c;
    }

    double area() {
        double s = perimeter() / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    void display() {
        cout << "\n ---Triangle--- \n";
        cout << "Sides: " << a <<  " "  << b <<  " "  << c << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

int main() {
    Figure *f;

    Circle C;
    Rectangle R;
    Triangle T;

    f = &C;
    f -> get();
    f -> display();

    cout << endl;

    f = &R;
    f -> get();
    f -> display();

    cout << endl;

    f = &T;
    f -> get();
    f -> display();

    return 0;
}