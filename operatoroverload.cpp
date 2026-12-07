#include <iostream>
using namespace std;

class complex{
    float rlpart, imgpart;
public:
    complex(){ rlpart = imgpart = 0;}
    complex(float a, float b){
        rlpart = a;
        imgpart = b;
    }

    void printComplex(){
        cout << "The complex number is: ";
        cout << rlpart << " + i" << imgpart;
    }

    complex operator+(complex c){
        complex t;
        t.rlpart = rlpart + c.rlpart;
        t.imgpart = imgpart + c.imgpart;
        return t;
    }
};

int main(){
    complex a(1.0,2.1), b(2.3,4.5), c;
    c = a + b;
    c.printComplex();
    return 0;
}