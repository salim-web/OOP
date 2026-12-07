#include <iostream>
using namespace std;

//Abstract Class
class shape{
protected:
    double x,y;
public:
    void get_data() {
        cout << "Give the dimensions: " << endl;
        cin >> x >> y;
        }

    virtual void display_area() = 0;     // A pure virtual function 
};

class triangle : public shape{
public:
    void display_area(){
        cout << "Base is = " << x <<"and altitude = " << y << endl;
        cout << "Area is = " << .5*x*y << endl;
    }
};

class rectangle : public shape{
public:
    void display_area(){
        cout << "Length = " << x << "Breadth = " << y << endl;
        cout << "Area is = " << x*y << endl;
    }
};

int main(){
    shape *sp;  // abtract objects cant be instantiated only pointer to them can be created
    triangle t; rectangle r;

    cout << "\n---Rectangle---\n";
    t.get_data();

    cout << "\n---Triangle---\n";
    r.get_data();

    sp = &t;
    cout << "\n---Triangle---\n";
    sp -> display_area();

    sp = &r; 
    cout << "\n---Rectangle---\n";
    sp -> display_area();
    return 0;
}