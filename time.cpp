#include <iostream>
using namespace std;

class Time {
    int hours, minutes, seconds;
public:
    Time(int h = 0, int m = 0, int s = 0) {
        minutes = m + (s / 60);
        seconds = s % 60;
        hours = h + (minutes / 60);
        minutes = minutes % 60;
        hours = hours % 24;
    }

    Time operator+ (const Time &t) {
        return Time(hours + t.hours, minutes + t.minutes, seconds + t.seconds);
    }

    Time operator++ () {
        seconds++;
        if(seconds >= 60) {
            seconds = 0;
            minutes++;
            if(minutes >= 60) {
                minutes = 0;
                hours = (hours + 1) % 24;
            }
        }
        return *this;
    }

    Time operator++ (int) {
        Time temp = *this;
        ++(*this);
        // if(seconds >= 60) {
        //     seconds = 0;
        //     minutes++;
        //     if(minutes >= 60) {
        //         minutes = 0;
        //         hours = (hours + 1) % 24;
        //     }
        // }
        return temp;
    }

    Time operator-- () {
        seconds--;
        if(seconds < 0) {
            seconds = 59;
            minutes--;
            if(minutes < 0) {
                minutes = 59;
                hours--;
                if(hours < 0)
                    hours = 23;
            }
        }
        return *this;
    }

    Time operator-- (int) {
        Time temp = *this;
        --(*this);
        return temp;
    }

    void display(){
        cout << hours << " hrs : " << minutes << " mins: " << seconds << " seconds" << endl; 
    }
};

int main() {
    Time t1(2,59,1), t2(1,0,59), t3;
    t3 = t1 + t2;
    cout << "t1 + t2: ";
    t3.display();

    cout << "++t3: ";
    ++t3;
    t3.display();

    Time t4 = t3++;
    cout << "t3++ assigned to t4: ";
    t4.display();

    cout << "value of t3++: ";
    t3.display();

    --t4;
    cout << "--t4: ";
    t4.display();

    Time t5 = t4--;
    cout << "t4-- assigned to t5: ";
    t5.display();

    cout << "value of t4--: ";
    t4.display();

    return 0;
}