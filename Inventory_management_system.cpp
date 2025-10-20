#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Product {
private:
    string name;
    double price;
    int quantity;

public:
    Product(string n, double p, int q) : name(n), price(p), quantity(q) {}

    void display() {
        cout << "Product: " << name
             << ", Price: $" << price
             << ", Quantity: " << quantity << endl;
    }

    void save(ofstream &file) {
        file << name << " " << price << " " << quantity << endl;
    }
};

class Inventory {
private:
    vector<Product> products;

public:
    void addProduct(Product p) {
        products.push_back(p);
        cout << "? Product added successfully!\n";
    }

    void displayAll() {
        cout << "\n--- Inventory List ---\n";
        for (auto &p : products)
            p.display();
    }

    void saveInventory() {
        ofstream file("inventory.txt");
        for (auto &p : products)
            p.save(file);
        file.close();
        cout << "?? Inventory saved to file.\n";
    }
};

int main() {
    Inventory store;
    store.addProduct(Product("Laptop", 999.99, 5));
    store.addProduct(Product("Mouse", 19.99, 20));

    store.displayAll();
    store.saveInventory();

    return 0;
}

