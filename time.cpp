#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h = 0, int m = 0) {
        hours = h + (m / 60);
        minutes = m % 60;
    }

    Time operator+ (const Time &t) {
        Time temp;
        int total_mnts = minutes + t.minutes;
        temp.hours = hours + t.hours + (total_mnts / 60);
        temp.minutes = total_mnts % 60;
        return temp;
    }

    Time operator++ () {
        minutes++;
        if(minutes > 60) {
            hours += minutes / 60;
            minutes = minutes % 60;
        }
        return *this;
    }

    Time operator++ (int) {
        Time temp = *this;
        minutes++;
        if (minutes > 60) {
            hours += minutes / 60;
            minutes = minutes % 60;
        }
        return temp;
    }

    void display(){
        cout << hours << " hrs : " << minutes << " mins" << endl; 
    }
};

int main() {
        Time t1(3,45), t2(1,30), t3;
        t3 = t2 + t1;
        cout << " t1 + t2 : " ;
        t3.display();

        ++t3;
        cout << "After ++t3: ";
        t3.display();

        Time t4 = t3++;

        cout << "t3++ assigned to t4: ";
        t4.display();
        
        cout << "After t3++: ";
        t3.display();


        return 0;
    }