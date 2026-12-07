#include <iostream>
// #include <string>
using namespace std;

class Student {
protected:
    int rollNo;
    char sname[20]; // string sname;    
};

class artst: public Student {
    float ph, hs, en, as, total;
public:
    float ctotal() {
        return ph + hs + en + as;
    }

    void takedata() {
        cout << "Enter the roll no of the student: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter the name of the student: ";
        cin.getline(sname, 20);  // string -> getline(cin,sname);
        cout << "Enter the marks in Philosophy, History, English and Assamese respectively: ";
        cin >> ph >> hs >> en >> as;
        total = ctotal();
    }

    void showdata() {
        cout << "\n--- Arts Stream Marksheet ---\n";
        cout << "Roll No   : " << rollNo << endl;
        cout << "Name      : " << sname << endl;
        cout << "Philosophy: " << ph << endl;
        cout << "History   : " << hs << endl;
        cout << "English   : " << en << endl;   
        cout << "Assamese  : " << as << endl;
        cout << "Total     : " << total << endl;
    }
};

class scst: public Student {
    float sph, ch, ma, en, total;
public:
    float ctotal() {
        return sph + ch + ma + en;
    }

    void takedata() {
        cout << "Enter the roll no of the student: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter the name of the student: ";
        cin.getline(sname, 20);
        cout << "Enter the marks in Philosophy, History, English and Assamese respectively: ";
        cin >> sph >> ch >> ma >> en;
        total = ctotal();
    }

    void showdata() {
        cout << "\n--- Science Stream Marksheet ---\n";
        cout << "Roll No     : " << rollNo << endl;
        cout << "Name        : " << sname << endl;
        cout << "Physics     : " << sph << endl;
        cout << "Chemistry   : " << ch << endl;
        cout << "Mathematics : " << ma << endl;
        cout << "English     : " << en << endl;
        cout << "Total       : " << total << endl;
    }
};

int main() {
    artst a;
    scst s;

    cout << "Enter Arts Student Details:\n";
    a.takedata();

    cout << "\nEnter Science Student Details:\n";
    s.takedata();

    a.showdata();
    s.showdata();

    return 0;
}