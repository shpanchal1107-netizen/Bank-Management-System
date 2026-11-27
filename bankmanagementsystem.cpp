#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Bank {
public:
    int accountNumber;
    string name;
    float balance;
};

vector<Bank> accounts;

// Create Account
void createAccount() {
    Bank b;

    cout << "\nEnter Account Number: ";
    cin >> b.accountNumber;

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].accountNumber == b.accountNumber) {
            cout << "Account already exists!\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Account Holder Name: ";
    getline(cin, b.name);

    cout << "Enter Initial Balance: ";
    cin >> b.balance;

    if (b.balance < 0) {
        cout << "Balance cannot be negative!\n";
        return;
    }

    accounts.push_back(b);

    cout << "\nAccount Created Successfully!\n";
}

// Display All Accounts
void displayAccounts() {
    if (accounts.empty()) {
        cout << "\nNo Account Found!\n";
        return;
    }

    cout << "\n----- Bank Account Details -----\n";

    for (int i = 0; i < accounts.size(); i++) {
        cout << "\nAccount Number: " << accounts[i].accountNumber;
        cout << "\nAccount Holder: " << accounts[i].name;
        cout << "\nBalance: Rs. " << accounts[i].balance;
        cout << "\n-----------------------------\n";
    }
}

// Search Account
void searchAccount() {
    int accNo;

    cout << "\nEnter Account Number: ";
    cin >> accNo;

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].accountNumber == accNo) {
            cout << "\nAccount Found!";
            cout << "\nAccount Holder: " << accounts[i].name;
            cout << "\nAccount Number: " << accounts[i].accountNumber;
            cout << "\nBalance: Rs. " << accounts[i].balance << endl;
            return;
        }
    }

    cout << "\nAccount Not Found!\n";
}

// Deposit Money
void depositMoney() {
    int accNo;
    float amount;

    cout << "\nEnter Account Number: ";
    cin >> accNo;

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].accountNumber == accNo) {
            cout << "Enter Deposit Amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Enter a valid amount!\n";
                return;
            }

            accounts[i].balance += amount;

            cout << "\nMoney Deposited Successfully!";
            cout << "\nNew Balance: Rs. " << accounts[i].balance << endl;
            return;
        }
    }

    cout << "\nAccount Not Found!\n";
}

// Withdraw Money
void withdrawMoney() {
    int accNo;
    float amount;

    cout << "\nEnter Account Number: ";
    cin >> accNo;

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].accountNumber == accNo) {
            cout << "Enter Withdrawal Amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Enter a valid amount!\n";
                return;
            }

            if (amount > accounts[i].balance) {
                cout << "Insufficient Balance!\n";
                return;
            }

            accounts[i].balance -= amount;

            cout << "\nWithdrawal Successful!";
            cout << "\nRemaining Balance: Rs. " << accounts[i].balance << endl;
            return;
        }
    }

    cout << "\nAccount Not Found!\n";
}

// Check Balance
void checkBalance() {
    int accNo;

    cout << "\nEnter Account Number: ";
    cin >> accNo;

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].accountNumber == accNo) {
            cout << "\nAvailable Balance: Rs. " << accounts[i].balance << endl;
            return;
        }
    }

    cout << "\nAccount Not Found!\n";
}

// Main Function
int main() {
    int choice;

    do {
        cout << "\n===== BANKING MANAGEMENT SYSTEM =====";
        cout << "\n1. Create Account";
        cout << "\n2. Display All Accounts";
        cout << "\n3. Search Account";
        cout << "\n4. Deposit Money";
        cout << "\n5. Withdraw Money";
        cout << "\n6. Check Balance";
        cout << "\n7. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                createAccount();
                break;

            case 2:
                displayAccounts();
                break;

            case 3:
                searchAccount();
                break;

            case 4:
                depositMoney();
                break;

            case 5:
                withdrawMoney();
                break;

            case 6:
                checkBalance();
                break;

            case 7:
                cout << "\nThank You For Using Our Banking System!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while (choice != 7);

    return 0;
}