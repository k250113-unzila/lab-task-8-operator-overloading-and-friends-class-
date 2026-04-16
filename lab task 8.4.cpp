#include <iostream>
using namespace std;

class TrafficSystem {
private:
    int cars;

public:
    // Constructor
    TrafficSystem(int c = 0) {
        cars = c;
    }

    // Operator + (cars entering traffic)
    TrafficSystem operator + (TrafficSystem obj) {
        return TrafficSystem(cars + obj.cars);
    }

    // Operator - (cars leaving traffic)
    TrafficSystem operator - (TrafficSystem obj) {
        return TrafficSystem(cars - obj.cars);
    }

    // Operator * (traffic delay multiplication)
    TrafficSystem operator * (TrafficSystem obj) {
        return TrafficSystem(cars * obj.cars);
    }

    // Operator == (check traffic equality)
    bool operator == (TrafficSystem obj) {
        return (cars == obj.cars);
    }

    // Display function
    void display() {
        cout << cars << " cars" << endl;
    }
};

int main() {

    TrafficSystem roadA(50), roadB(20);
    TrafficSystem total;

    // Addition
    total = roadA + roadB;
    cout << "Cars after entering intersection: ";
    total.display();   // 70

    // Subtraction
    TrafficSystem leaving(15);
    TrafficSystem remaining = total - leaving;
    cout << "Cars after some leave: ";
    remaining.display();   // 55

    // Multiplication (delay doubling)
    TrafficSystem delay(5), factor(2);
    TrafficSystem newDelay = delay * factor;
    cout << "Delay after signal failure: ";
    newDelay.display();   // 10

    // Equality check
    TrafficSystem roadC(100), roadD(100);

    if(roadC == roadD)
        cout << "Traffic Gridlock: Both roads have equal cars!" << endl;
    else
        cout << "Traffic levels are different." << endl;

    return 0;
}
