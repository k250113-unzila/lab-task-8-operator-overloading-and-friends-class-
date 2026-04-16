#include <iostream>
using namespace std;

class BallsFaced;   // Forward declaration

class Runs {
private:
    int runs;

public:
    Runs(int r) {
        runs = r;
    }

    // Friend function declaration
    friend float calculateStrikeRate(Runs, BallsFaced);
};

class BallsFaced {
private:
    int balls;

public:
    BallsFaced(int b) {
        balls = b;
    }

    // Friend function declaration
    friend float calculateStrikeRate(Runs, BallsFaced);
};

// Friend Function
float calculateStrikeRate(Runs r, BallsFaced b) {
    return (float)r.runs / b.balls * 100;
}

int main() {
    Runs r(85);          // batsman scored 85 runs
    BallsFaced b(60);    // faced 60 balls

    float strikeRate = calculateStrikeRate(r, b);

    cout << "Runs: 85" << endl;
    cout << "Balls Faced: 60" << endl;
    cout << "Strike Rate: " << strikeRate << endl;

    return 0;
}
