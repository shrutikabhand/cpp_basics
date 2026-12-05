// Program: Bank Account Management System
// Description:
// Demonstrates classes, objects, encapsulation and constructors.
// Supports deposit, withdrawal, balance inquiry and transaction history.
// Includes validation and a menu-driven interface.


#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;
    vector<string> transactions;

public:
    BankAccount(int accNo, string name, double initialBalance) {
        accountNumber = accNo;
        accountHolder = name;
        balance = initialBalance;

        transactions.push_back("Account created");
    }

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount!\n";
            return;
        }

        balance += amount;
        transactions.push_back("Deposited: Rs. " + to_string(amount));

        cout << "Deposit successful!\n";
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance!\n";
        }
        else {
            balance -= amount;
            transactions.push_back("Withdrawn: Rs. " + to_string(amount));

            cout << "Withdrawal successful!\n";
        }
    }

    double getBalance() const {
        return balance;
    }

    void display() const {
        cout << "\n----- Account Details -----\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << fixed << setprecision(2);
        cout << "Balance: Rs. " << balance << endl;
    }

    void showTransactions() const {
        cout << "\n----- Transaction History -----\n";

        for (int i = 0; i < transactions.size(); i++) {
            cout << i + 1 << ". " << transactions[i] << endl;
        }
    }
};

int main() {
    BankAccount account(1001, "Shrutika", 5000);

    int choice;
    double amount;

    do {
        cout << "\n===== BANK ACCOUNT MANAGEMENT =====\n";
        cout << "1. Display Account Details\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Transaction History\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            account.display();
            break;

        case 2:
            cout << "Enter deposit amount: ";
            cin >> amount;
            account.deposit(amount);
            break;

        case 3:
            cout << "Enter withdrawal amount: ";
            cin >> amount;
            account.withdraw(amount);
            break;

        case 4:
            cout << "Current Balance: Rs. "
                 << account.getBalance() << endl;
            break;

        case 5:
            account.showTransactions();
            break;

        case 6:
            cout << "Thank you for using our banking system!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}