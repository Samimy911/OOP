#include <iostream>
#include <string>
using namespace std;

// ===== Class Definition =====
class Person {
private:
    string name;
    int age;
    string address;

public:
    // 1?? Default Constructor
    Person() {
        name = "Unknown";
        age = 0;
        address = "Not provided";
    }

    // 2?? Constructor with 2 parameters (name, age)
    Person(string n, int a) {
        name = n;
        age = a;
        address = "Default Address";
    }

    // 3?? Constructor with 3 parameters (name, age, address)
    Person(string n, int a, string addr) {
        name = n;
        age = a;
        address = addr;
    }

    // Function to display Person details
    void display() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << "---------------------------" << endl;
    }
};

// ===== Main Function =====
int main() {
    // Object using default constructor
    Person person1;

    // Object using 2-argument constructor
    Person person2("Alice", 25);

    // Object using 3-argument constructor
    Person person3("John Doe", 30, "Kigali, Rwanda");

    // Display all details
    cout << "=== Person 1 ===" << endl;
    person1.display();

    cout << "=== Person 2 ===" << endl;
    person2.display();

    cout << "=== Person 3 ===" << endl;
    person3.display();

    return 0;
}

