#include <iostream>

using namespace std;

class String {
    char *p;
    int size;
public:
    String(): p(nullptr), size(0) {}

    String(const String &other) {
        if(other.p == nullptr){
            p = nullptr;
            size = 0;
        }else {
            size = other.size;
            p = new char[size + 1];

            int i = 0;
            while(other.p[i] != '\0') {
                p[i] = other.p[i];
                i++;
            }
            p[i] = '\0';
        }

    }

    ~String() {delete[] p;}

    void get() {
        cout << "Enter the size of the string: ";
        cin >> size;
        p = new char[size + 1];

        cin.ignore();
        cout << "Enter the string: ";
        cin.getline(p, size + 1);
    }

    void display() {
        if( p != nullptr)
            cout << p << endl;
    }

    int length() {
        int len = 0;
        while(p[len] != '\0')
            len++;
        return len;
    }

    bool compare(String &other) {
        int i = 0;
        while(p[i] != '\0' && other.p[i] != '\0') {
            if(p[i] != other.p[i])
                return false;
            i++;
        }
        return(p[i] == '\0' && other.p[i] == '\0');
    }

    void copy(String &source) {
        delete[] p;
        size = source.length();
        p = new char[size + 1];

        for(int i = 0; i < size; i++) 
            p[i] = source.p[i];
        p[size] = '\0';
    }
    
    void reverse() {
        int start = 0;
        int end = length() - 1;
        while(start < end) {
            char temp = p[start];
            p[start] = p[end];
            p[end] = temp;
            start++;
            end--;
        }
    }
};

int main() {
    String s1, s2, s3;
    String s4(s3);
    s1.get();
    cout << "First String: ";
    s1.display();
    s2.copy(s1);
    cout << "Copied String: ";
    s2.display();
    s3.get();
    cout << "Third String: ";
    s3.display();
    cout << "Second and third string comparison: ";
    if(s2.compare(s3))
        cout << "Equal\n";
    else
        cout << "Not equal\n";
    cout << "First String length: " << s1.length() << endl;
    s1.reverse();
    cout << "Reverse of the First String: ";
    s1.display();
    return 0;
}