#include <iostream>
using namespace std;

class vector{
    int *vptr, size;
public:
    vector(){size = 0; vptr = NULL;}
    vector(int n){
        size = n;
        vptr = new int[size];
        for(int i = 0; i < size; i++)
            vptr[i] = 0;
    }

    vector(vector& v){
        size = v.size;
        // vptr = v.vptr;  Shallow copy: copies the pointer address, not the array
        vptr = new int[size];
        for (int i = 0; i < size; i++)
            vptr[i] = v.vptr[i];
    }

    void printVector(){
        cout <<  "The values of the vector are:\t";
        for (int i = 0; i < size; i++)
            cout << vptr[i] << "\t";
        cout << endl;
    }
};

int main(){
    vector v1, v2(3), v3(v2);
    v3.printVector();

    return 0;
}