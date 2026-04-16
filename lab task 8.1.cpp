#include <iostream>
using namespace std;

class Time; // Forward declaration

class Speed {
private:
    float speed;   // km/h

public:
    Speed(float s) {
        speed = s;
    }

    // Declare friend function
    friend float calculateDistance(Speed, Time);
};

class Time {
private:
    float time;   // hours

public:
    Time(float t) {
        time = t;
    }

    // Declare friend function
    friend float calculateDistance(Speed, Time);
};

// Friend Function
float calculateDistance(Speed s, Time t) {
    return s.speed * t.time;
}

int main() {
    Speed s(60);   // 60 km/h
    Time t(2);     // 2 hours

    float distance = calculateDistance(s, t);

    cout << "Speed: 60 km/h" << endl;
    cout << "Time: 2 hours" << endl;
    cout << "Distance Travelled: " << distance << " km" << endl;

    return 0;
}
