#define PI 3.1416
#include <iostream>
#include <cmath>
using namespace std;

class circle {
    float r,x,y;
public:
    float area(){ return PI*r*r; }

    float circumference();

    void getr(){
        cout << "Enter the radius of the circle: ";
        cin >> r;
        cout << "The cicle radius is: " << r << endl;
    }

    void getcenter(){
        cout << "The center coordinates of the circle: ";
        cin >> x >> y;
    }

    circle () { r = 0; } //default constructor(noi param)
    circle (float a) { r = a; } //constructor
};

float circle::circumference() { return 2*PI*r; }

int main(){
    circle c1(2.00);
    // c1.getr();
    cout << "The area of the circle is: " << c1.area() << endl;
    cout << "The circumference of the circle is: " << c1.circumference() << endl;

    return 0;
}