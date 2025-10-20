#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model;
    int rentPerDay;

public:
    Vehicle(string m, int rent) : model(m), rentPerDay(rent) {}
    virtual double calculateRent(int days) = 0;

    virtual void showInfo() {
        cout << "Model: " << model << ", Rent per Day: $" << rentPerDay << endl;
    }
};

class Car : public Vehicle {
public:
    Car(string m, int rent) : Vehicle(m, rent) {}
    double calculateRent(int days) override {
        return days * rentPerDay;
    }
};

class Bike : public Vehicle {
public:
    Bike(string m, int rent) : Vehicle(m, rent) {}
    double calculateRent(int days) override {
        return days * (rentPerDay * 0.8); // Bikes are cheaper
    }
};

class Truck : public Vehicle {
public:
    Truck(string m, int rent) : Vehicle(m, rent) {}
    double calculateRent(int days) override {
        return days * (rentPerDay * 1.5); // Trucks are expensive
    }
};

int main() {
    Vehicle *v1 = new Car("Toyota Corolla", 50);
    Vehicle *v2 = new Bike("Yamaha R15", 30);
    Vehicle *v3 = new Truck("Volvo FH16", 100);

    v1->showInfo();
    cout << "Total Rent: $" << v1->calculateRent(3) << endl;

    v2->showInfo();
    cout << "Total Rent: $" << v2->calculateRent(3) << endl;

    v3->showInfo();
    cout << "Total Rent: $" << v3->calculateRent(3) << endl;

    delete v1;
    delete v2;
    delete v3;

    return 0;
}

