#include <iostream>
using namespace std;

class Student;   // Forward declaration

// Friend function declaration
float calculateAverageGrade(Student);

class Teacher {
public:
    void updateGrade(Student &s, int index, float newGrade);
};

class Student {
private:
    string name;
    float grade1, grade2, grade3;

public:
    Student(string n, float g1, float g2, float g3) {
        name = n;
        grade1 = g1;
        grade2 = g2;
        grade3 = g3;
    }

    void displayGrades() {
        cout << "Student Name: " << name << endl;
        cout << "Grades: " << grade1 << ", " << grade2 << ", " << grade3 << endl;
    }

    // Friend class
    friend class Teacher;

    // Friend function
    friend float calculateAverageGrade(Student);
};

// Teacher updates a grade
void Teacher::updateGrade(Student &s, int index, float newGrade) {
    if(index == 1) s.grade1 = newGrade;
    else if(index == 2) s.grade2 = newGrade;
    else if(index == 3) s.grade3 = newGrade;
}

// Friend function to calculate average
float calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3;
}

int main() {

    Student st("Ali", 75, 80, 70);
    Teacher t;

    cout << "Original Grades:" << endl;
    st.displayGrades();

    cout << "Average Grade: " << calculateAverageGrade(st) << endl;

    // Teacher updates grade
    t.updateGrade(st, 2, 90);

    cout << "\nAfter Teacher Updated Grade:" << endl;
    st.displayGrades();

    cout << "New Average Grade: " << calculateAverageGrade(st) << endl;

    return 0;
}
