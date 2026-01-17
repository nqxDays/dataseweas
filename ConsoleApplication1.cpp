#include <iostream>
using namespace std;

class Time {
    private:
        int hours;
        int minutes;
        int seconds;

        void normalize()
        {
            int total = toSeconds();
            if (total < 0) total = 0;

            hours = total / 3600;
            minutes = (total / 60) % 60;
            seconds = total % 60;
        }
            
public:
    Time() : hours(0), minutes(0), seconds(0) {}

    Time(int h, int m, int s)
        : hours(h), minutes(m), seconds(s) {
        normalize();
    }

    explicit Time(int totalSeconds) {
        hours = totalSeconds / 3600;
        minutes = (totalSeconds / 60) % 60;
        seconds = totalSeconds % 60;
    }

    int toSeconds() const {
        return hours * 3600 + minutes * 60 + seconds;

    }
    void print() const {
        cout << (hours < 10 ? "0" : "") << hours << ":"
            << (minutes < 10 ? "0" : "") << minutes << ":"
            << (seconds < 10 ? "0" : "") << seconds << endl;
    }
    Time& operator++()
    {
        seconds++;
        normalize();
        return *this;
    }
};


int main()
{
    
}

