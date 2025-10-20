#include <iostream>
#include <fstream>
using namespace std;

// Base Class
class Employee {
protected:
    string name;
    int id;

public:
    Employee(string n, int i) : name(n), id(i) {}
    virtual double calculateSalary() = 0; // Pure virtual function

    virtual void displayInfo() {
        cout << "Employee ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    // Save employee details to file
    void saveToFile() {
        ofstream file("employees.txt", ios::app);
        file << "ID: " << id << ", Name: " << name
             << ", Salary: " << calculateSalary() << endl;
        file.close();
    }
};

// Derived Class 1
class FullTimeEmployee : public Employee {
    double monthlySalary;

public:
    FullTimeEmployee(string n, int i, double salary)
        : Employee(n, i), monthlySalary(salary) {}

    double calculateSalary() override {
        return monthlySalary;
    }

    void displayInfo() override {
        cout << "\n[Full-Time Employee]\n";
        Employee::displayInfo();
        cout << "Monthly Salary: $" << monthlySalary << endl;
    }
};

// Derived Class 2
class PartTimeEmployee : public Employee {
    int hoursWorked;
    double hourlyRate;

public:
    PartTimeEmployee(string n, int i, int hours, double rate)
        : Employee(n, i), hoursWorked(hours), hourlyRate(rate) {}

    double calculateSalary() override {
        return hoursWorked * hourlyRate;
    }

    void displayInfo() override {
        cout << "\n[Part-Time Employee]\n";
        Employee::displayInfo();
        cout << "Hours Worked: " << hoursWorked << endl;
        cout << "Hourly Rate: $" << hourlyRate << endl;
        cout << "Total Salary: $" << calculateSalary() << endl;
    }
};

int main() {
    FullTimeEmployee e1("Alice", 101, 3500.0);
    PartTimeEmployee e2("Bob", 102, 40, 15.5);

    e1.displayInfo();
    e2.displayInfo();

    e1.saveToFile();
    e2.saveToFile();

    cout << "\nData saved to 'employees.txt' ?" << endl;
    return 0;
}

