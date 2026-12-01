#include <iostream>
#include <string>
using namespace std;

class Bank {
private:
    string name;
    int encryptedPIN;
    double balance;

    // Simple demonstration only, not secure encryption
    int encryptPIN(int pin) {
        return pin + 37;
    }

public:
    Bank(string n, int pin, double b) {
        name = n;
        encryptedPIN = encryptPIN(pin);
        balance = b;
    }

    bool verifyPIN(int pin) {
        return encryptPIN(pin) == encryptedPIN;
    }

    void checkBalance() {
        cout << "Balance: Rs. " << balance << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount!\n";
        } else if (amount > balance) {
            cout << "Insufficient balance!\n";
        } else {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        }
    }

    void display() {
        cout << "Account Holder: " << name << endl;
    }
};

int main() {
    string name;
    int pin;
    double initialBalance;

    cout << "Enter account holder name: ";
    getline(cin, name);

    cout << "Set a 4-digit PIN: ";
    cin >> pin;

    if (pin < 1000 || pin > 9999) {
        cout << "PIN must be 4 digits.\n";
        return 0;
    }

    cout << "Enter initial balance: ";
    cin >> initialBalance;

    if (initialBalance < 0) {
        cout << "Invalid initial balance.\n";
        return 0;
    }

    Bank account(name, pin, initialBalance);

    cout << "\n=== BANKING SYSTEM ===\n";
    cout << "Enter PIN to access account: ";
    cin >> pin;

    if (!account.verifyPIN(pin)) {
        cout << "Incorrect PIN. Access denied.\n";
        return 0;
    }

    int choice;
    double amount;

    do {
        cout << "\n1. Account Details\n";
        cout << "2. Check Balance\n";
        cout << "3. Deposit\n";
        cout << "4. Withdraw\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                account.display();
                break;

            case 2:
                account.checkBalance();
                break;

            case 3:
                cout << "Enter amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 4:
                cout << "Enter amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 5:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}