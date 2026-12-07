#include <iostream>
using namespace std;

class Vector {
    int size;
    int *vptr = nullptr; // Initialize to nullptr for safety
public:
    // Destructor to free dynamically allocated memory
    ~Vector() {
        delete[] vptr;
    }

    friend ostream& operator << (ostream&, const Vector&);
    friend istream& operator >> (istream&, Vector&);
};

ostream& operator << (ostream& dout, const Vector& V) {
    dout << "The elements are: ";
    for (int i = 0; i < V.size; i++) {
        dout << V.vptr[i] << "\t"; 
    }
    dout << endl;
    return dout;
}

istream& operator >> (istream& din, Vector& V) {
    cout << "Enter the size of the vector: ";
    din >> V.size;
    
    delete[] V.vptr; 
    V.vptr = new int[V.size]; 

    for (int i = 0; i < V.size; i++) {
        cout << "Enter the " << i + 1 << " element: ";
        din >> V.vptr[i];
    }
    return din;
}

int main() {
    Vector v;
    cin >> v;   
    cout << v;  
    return 0;
}