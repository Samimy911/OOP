#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }

    int subtract(int a, int b) { return a - b; }
    double multiply(double a, double b) { return a * b; }

    double divide(double a, double b) {
        if (b == 0) {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
        return a / b;
    }
};

int main() {
    Calculator calc;
    cout << "Add: " << calc.add(10, 5) << endl;
    cout << "Divide: " << calc.divide(20, 4) << endl;
    cout << "Multiply: " << calc.multiply(3.5, 2) << endl;
    return 0;
}

