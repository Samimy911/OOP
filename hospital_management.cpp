#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}
    virtual void display() = 0; // Abstract
};

class Doctor : public Person {
    string specialization;

public:
    Doctor(string n, int a, string spec) : Person(n, a), specialization(spec) {}
    void display() override {
        cout << "[Doctor] " << name << ", Age: " << age
             << ", Specialization: " << specialization << endl;
    }
};

class Patient : public Person {
    string disease;
    int roomNumber;

public:
    Patient(string n, int a, string dis, int room)
        : Person(n, a), disease(dis), roomNumber(room) {}

    void display() override {
        cout << "[Patient] " << name << ", Age: " << age
             << ", Disease: " << disease
             << ", Room: " << roomNumber << endl;
    }
};

int main() {
    vector<Person*> people;

    people.push_back(new Doctor("Dr. Smith", 45, "Cardiology"));
    people.push_back(new Patient("John Doe", 32, "Flu", 12));

    cout << "\n--- Hospital Members ---\n";
    for (auto p : people)
        p->display();

    ofstream file("hospital.txt");
    for (auto p : people)
        p->display(), file << endl;
    file.close();

    cout << "\n? Data saved to 'hospital.txt'\n";

    for (auto p : people)
        delete p;

    return 0;
}
