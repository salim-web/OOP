#include <iostream>
using namespace std;

class Cuboid{
    float length, width, height;
public:
    Cuboid(): length(0), width(0), height(0) {}

    Cuboid(float x): length(x), width(x), height(x) {}

    Cuboid(float l, float w, float h): length(l), width(w), height(h){}

    void cuboidVolume(){
        float volume = length * width * height;
        cout << "The volume of the cuboid is: " << volume;
    }

    friend void checkCube(const Cuboid);

    friend istream& operator >> (istream&,Cuboid&);
};

istream& operator >> (istream& din, Cuboid& C) {
    cout << "Enter the dimensions of the Cuboid(Length->Width->Height\n";
    din >> C.length >> C.width >> C.height;
    return din;
}

void checkCube(const Cuboid C){
    if (C.length == C.width || C.length == C.height || C.width == C.height)
        cout << "The cuboid is a cube\n";
    else
        cout << "The cuboid is not a cube\n";
}

int main() {
    Cuboid C(3.0), C3;
    Cuboid C2(2.0,3.5,4.0);
    cin >> C3;

    checkCube(C);
    checkCube(C2);
    checkCube(C3);
    C3.cuboidVolume();

    return 0;
}