#include <iostream>
#include <string>
using namespace std;

// ===== Base Class: People =====
class People {
protected:
    string name;
    int age;
    string address;
    string department;

public:
    // Constructor to initialize common attributes
    People(string n, int a, string addr, string dept)
        : name(n), age(a), address(addr), department(dept) {}

    // Virtual function for displaying details
    virtual void display() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << "Department: " << department << endl;
    }

    // Virtual destructor (important for inheritance)
    virtual ~People() {
        cout << "Destroying People object for " << name << endl;
    }
};

// ===== Derived Class: Employee =====
class Employee : public People {
private:
    int empNumber;
    double salary;

public:
    // Constructor for Employee
    Employee(int empNo, string n, int a, string addr, string dept, double sal)
        : People(n, a, addr, dept), empNumber(empNo), salary(sal) {}

    // Display all Employee details
    void display() const override {
        cout << "\n=== Employee Details ===" << endl;
        People::display(); // call base class display
        cout << "Employment Number: " << empNumber << endl;
        cout << "Salary: $" << salary << endl;
    }

    // Destructor
    ~Employee() {
        cout << "Destroying Employee object for " << name << endl;
    }
};

// ===== Derived Class: Student =====
class Student : public People {
private:
    int regNumber;
    double marks;

public:
    // Constructor for Student
    Student(int regNo, string n, int a, string addr, string dept, double m)
        : People(n, a, addr, dept), regNumber(regNo), marks(m) {}

    // Function to calculate pass/fail
    string calculateGrade() const {
        if (marks >= 50)
            return "Pass";
        else
            return "Fail";
    }

    // Display all Student details
    void display() const override {
        cout << "\n=== Student Details ===" << endl;
        People::display(); // call base class display
        cout << "Registration Number: " << regNumber << endl;
        cout << "Marks in C++: " << marks << endl;
        cout << "Result: " << calculateGrade() << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destroying Student object for " << name << endl;
    }
};

// ===== Main Function =====
int main() {
    // Create Employee object
    Employee emp1(101, "John Doe", 35, "Kigali", "Computer Science", 5000.0);

    // Create Student object
    Student stu1(2023001, "Alice Smith", 20, "Kigali", "Computer Science", 78.5);
    Student stu2(2023002, "Bob Allen", 19, "Kigali", "Information Tech", 45.0);

    // Display details
    emp1.display();
    stu1.display();
    stu2.display();

    // Demonstrate destructor calls
    cout << "\nEnd of main() - objects will now be destroyed.\n" << endl;

    return 0;
}

