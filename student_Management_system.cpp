#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks[3]; // store marks for 3 subjects

public:
    // Constructor
    Student() {
        name = "";
        rollNo = 0;
        for (int i = 0; i < 3; i++) marks[i] = 0.0;
    }

    // Function to input student data
    void input() {
        cout << "\nEnter Student Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter marks for 3 subjects:\n";
        for (int i = 0; i < 3; i++) {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    // Calculate total marks
    float totalMarks() {
        float total = 0;
        for (int i = 0; i < 3; i++) total += marks[i];
        return total;
    }

    // Calculate average
    float averageMarks() {
        return totalMarks() / 3;
    }

    // Display student report
    void display() {
        cout << "\n--- Student Report ---\n";
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: ";
        for (int i = 0; i < 3; i++) cout << marks[i] << " ";
        cout << "\nTotal: " << totalMarks();
        cout << "\nAverage: " << averageMarks() << endl;
    }

    // Getter for roll number
    int getRollNo() {
        return rollNo;
    }
};

// ===========================
// MAIN PROGRAM
// ===========================
int main() {
    Student students[100];
    int numStudents = 0;
    int choice;

    do {
        cout << "\n======= STUDENT MANAGEMENT MENU =======";
        cout << "\n1. Add Student";
        cout << "\n2. Display Student Report";
        cout << "\n3. Search Student by Roll Number";
        cout << "\n4. Exit";
        cout << "\n=======================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            students[numStudents].input();
            numStudents++;
            cout << "\nStudent added successfully!\n";
        }

        else if (choice == 2) {
            cout << "\n--- All Student Reports ---\n";
            for (int i = 0; i < numStudents; i++) {
                students[i].display();
            }
        }

        else if (choice == 3) {
            int roll;
            cout << "\nEnter Roll Number to search: ";
            cin >> roll;
            bool found = false;

            for (int i = 0; i < numStudents; i++) {
                if (students[i].getRollNo() == roll) {
                    students[i].display();
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Student not found!\n";
        }

        else if (choice == 4) {
            cout << "\nExiting... Thank you!\n";
        }

        else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}

