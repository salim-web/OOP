#include <iostream>
#include <string>
using namespace std;

class student{
    int rollNo;
    string name;
    static int stcount;
public:
    void getValues(){
        cout << "The roll no is: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter the name: ";
        getline(cin, name);
        stcount++;
    }

    void printValues(){
        cout << "The roll no is: " << rollNo << endl;
        cout << "The name is: " << name << endl;
    }

    static void printstcount(){
        cout << "Student count: " << stcount << endl;
    }
};

int student :: stcount; // declaration

int main(){
    student a, b, c;
    a.getValues();
    b.getValues();
    c.getValues();
    student::printstcount();
    return 0;
}