#include <iostream>
using namespace std;

class ComplexNumber {
private:
    int real, imag;

public:
    // Constructor
    ComplexNumber(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    // Operator +  (Addition)
    ComplexNumber operator + (ComplexNumber obj) {
        return ComplexNumber(real + obj.real, imag + obj.imag);
    }

    // Operator - (Subtraction)
    ComplexNumber operator - (ComplexNumber obj) {
        return ComplexNumber(real - obj.real, imag - obj.imag);
    }

    // Operator * (Multiplication)
    ComplexNumber operator * (ComplexNumber obj) {
        ComplexNumber temp;
        temp.real = real * obj.real - imag * obj.imag;
        temp.imag = real * obj.imag + imag * obj.real;
        return temp;
    }

    // Operator == (Equality Check)
    bool operator == (ComplexNumber obj) {
        if(real == obj.real && imag == obj.imag)
            return true;
        else
            return false;
    }

    // Display function
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    ComplexNumber c1(3,4), c2(1,2);
    ComplexNumber add, sub, mul;

    add = c1 + c2;
    sub = ComplexNumber(8,3) - ComplexNumber(5,6);
    mul = ComplexNumber(2,3) * ComplexNumber(1,4);

    cout << "Addition: ";
    add.display();

    cout << "Subtraction: ";
    sub.display();

    cout << "Multiplication: ";
    mul.display();

    ComplexNumber a(3,5), b(3,5);

    if(a == b)
        cout << "Both complex numbers are equal" << endl;
    else
        cout << "Complex numbers are not equal" << endl;

    return 0;
}
