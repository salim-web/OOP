#include <iostream>
#include <cmath>
using namespace std;

class point2d {
    float xcor, ycor;
    
public:
    void setValues() {
        cout << "Enter the coordinates: " << endl;
        cin >> xcor >> ycor;
    }

    void printvalues() {
        cout << "The coordinates are: " << xcor << " " <<ycor <<endl;
    }

    float distorg() {
        return sqrt((xcor * xcor) + (ycor * ycor));
    }
 
    friend float dist(const point2d& x, const point2d& y);
};

float dist(const point2d& x, const point2d& y) {
    return sqrt((x.xcor - y.xcor) * (x.xcor - y.xcor) + (x.ycor - y.ycor) * (x.ycor - y.ycor));
}

int main() {
    point2d p, q;
    p.setValues();
    q.setValues();

    p.printvalues();
    q.printvalues();


    cout << "Distance of the first point from the origin is: " << p.distorg() << endl;
    cout << "Distance of the second point from the origin is: " << q.distorg() << endl;
    cout << "Distance between the points is: " << dist(p, q) << endl;
    
    return 0;
}