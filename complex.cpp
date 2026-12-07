#include <iostream>
using namespace std;

class Complex {
    float real, imag;
public:

    Complex() : real(0), imag(0) {}

    Complex(float x) : real(x), imag(x) {}    
    
    Complex(float x, float y) : real(x), imag(y) {}    
    

    void rpart() {
        cout << "The real part of the complex number is " << real << endl;
    }

    void imgpart() {
        cout << "The imgainary part of the complex number is " << imag << endl;
    }

    Complex& operator-- () {
        --real;
        return *this;
    }

    Complex operator-- (int) {
        Complex temp = *this;
        --real;
        return temp;
    }

    // friend Complex add(Complex C1, Complex C2);
    friend Complex operator+ (Complex& a, Complex& b);
    friend Complex operator* (const Complex& a, const Complex& b);
    friend ostream& operator<< (ostream& dout, const Complex& C);
    friend istream& operator>> (istream& din, Complex& C);
};

    // Complex add(Complex C1, Complex C2) {
    //     Complex t;
    //     t.real = C1.real + C2.real;
    //     t.imag = C1.imag + C2.imag;
    //     return t;
    // }

    Complex operator+ (Complex& a, Complex& b) {
        Complex t;
        t.real = a.real + b.real;
        t.imag = a.imag + b.imag;
        return t;
    }

    Complex operator* (const Complex& a, const Complex& b) {
        Complex t;
        t.real = (a.real * b.real) - (a.imag * b.imag);
        t.imag = (a.real * b.imag) + (a.imag * b.real);
        return t;
    }

    ostream& operator<< (ostream& dout,const Complex& C) {
        if (C.imag < 0) {
            dout << C.real << " - i" << -C.imag << endl;
        } else {
            dout << C.real << " + i" << C.imag << endl;
        }
        return dout;
    }

    istream& operator>> (istream& din, Complex& C) {
        cout << "Enter the real part: ";
        din >> C.real;
        cout << "Enter the imaginary part: ";
        din >> C.imag;
        return din;
    }

    int main(){
        Complex c1(2.0,3.0), c2(2.5,3.0);
        Complex addc = c1 + c2;
        Complex multc = c1 * c2;
        cout << "The addition of the complex numbers is: \n";
        addc.rpart();
        addc.imgpart();

        cout << "The multiplication of the complex numbers is: \n";
        cout << multc;

        Complex c3;
        cin >> c3;
        cout << c3;

        cout << "Original c1: " << c1;      
        cout << "Prefix --c1: " << --c1;      
        cout << "Postfix c1--: " << c1--;     
        cout << "After postfix: " << c1;

        return 0;
    }