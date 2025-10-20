#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks[3];

public:
    Student(string n, int roll, float m1, float m2, float m3) {
        name = n;
        rollNumber = roll;
        marks[0] = m1;
        marks[1] = m2;
        marks[2] = m3;
    }

    float calculateAverage() {
        return (marks[0] + marks[1] + marks[2]) / 3;
    }

    void display() {
        cout << "\nStudent Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Average Marks: " << calculateAverage() << endl;
    }
};

int main() {
    Student s1("Alice", 101, 88.5, 92.0, 79.5);
    s1.display();

    return 0;
}

