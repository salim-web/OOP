#include <stdexcept>
#include <cmath>
#include <iostream>

using namespace std;

class sqrtofNeg: public logic_error {
public:
    sqrtofNeg(): logic_error("Square root of negative numbers can not be computed.\n") {}
};

int main() {
    float num,temp;
    try {
        cout << "Type in a number: ";
        cin >> num;
        if ( num < 0 ) throw sqrtofNeg();
        temp = sqrt(num);
        cout << "The square root of " << num << " is " << temp << endl;
    }

    catch ( const sqrtofNeg &e ) {
        cout << e.what() << endl;
    }
    return 0;
}