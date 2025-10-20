#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // Constructor (Default)
    BankAccount() {
        accountHolder = "";
        accountNumber = 0;
        balance = 0.0;
    }

    // Parameterized Constructor
    BankAccount(string name, int accNo, double initialBalance) {
        accountHolder = name;
        accountNumber = accNo;
        balance = initialBalance;
    }

    // Create account
    void createAccount() {
        cout << "\nEnter Account Holder Name: ";
        cin.ignore();
        getline(cin, accountHolder);
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Initial Balance: ";
        cin >> balance;
        cout << "Account created successfully!\n";
    }

    // Deposit money
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful! New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw money
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful! New balance: $" << balance << endl;
        } else {
            cout << "Insufficient funds or invalid amount!" << endl;
        }
    }

    // Display account info
    void displayAccount() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }

    // Getter for account number
    int getAccountNumber() {
        return accountNumber;
    }
};

// Main program
int main() {
    BankAccount accounts[100]; // Support up to 100 accounts
    int numAccounts = 0;

    int choice;
    do {
        cout << "\n========= BANK MENU =========";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Display Account";
        cout << "\n5. Exit";
        cout << "\n=============================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            accounts[numAccounts].createAccount();
            numAccounts++;
        }

        else if (choice == 2) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;

            for (int i = 0; i < numAccounts; i++) {
                if (accounts[i].getAccountNumber() == accNo) {
                    cout << "Enter Amount to Deposit: ";
                    cin >> amount;
                    accounts[i].deposit(amount);
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Account not found!\n";
        }

        else if (choice == 3) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;

            for (int i = 0; i < numAccounts; i++) {
                if (accounts[i].getAccountNumber() == accNo) {
                    cout << "Enter Amount to Withdraw: ";
                    cin >> amount;
                    accounts[i].withdraw(amount);
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Account not found!\n";
        }

        else if (choice == 4) {
            int accNo;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;

            for (int i = 0; i < numAccounts; i++) {
                if (accounts[i].getAccountNumber() == accNo) {
                    accounts[i].displayAccount();
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Account not found!\n";
        }

        else if (choice == 5) {
            cout << "\nThank you for using our bank system!\n";
        }

        else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

