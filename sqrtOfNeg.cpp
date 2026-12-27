#include <iostream>
#include <cmath>

using namespace std;

float my_sqrt(float num) {
    if(num < 0) throw "Square root of negative numbers cannot be computed!";
    float temp = sqrt(num);
    return temp;
}

int main() {
    float num, sqnum;
    cout << "Enter the number: ";
    cin >> num;
    try {
        sqnum = my_sqrt(num);
        cout << "square root of " << num << " is " << sqnum << endl;
    }

    catch (const char*  msg) {
        cout << msg << endl;
    }
    return 0;
}