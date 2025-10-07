#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Transaction {
public:
    string type;
    double amount;
    string date;

    Transaction(string t, double a, string d) {
        type = t;
        amount = a;
        date = d;
    }

    void display() {
        cout << type << " of ₹" << amount << " on " << date << endl;
    }
};

class Account {
public:
    string accountNumber;
    double balance;
    vector<Transaction> transactions;

    Account(string accNum) {
        accountNumber = accNum;
        balance = 0.0;
    }

    void deposit(double amount, string date) {
        balance += amount;
        transactions.push_back(Transaction("Deposit", amount, date));
        cout << "₹" << amount << " deposited." << endl;
    }

    void withdraw(double amount, string date) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
            return;
        }
        balance -= amount;
        transactions.push_back(Transaction("Withdrawal", amount, date));
        cout << "₹" << amount << " withdrawn." << endl;
    }

    void transfer(Account &receiver, double amount, string date) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
            return;
        }
        balance -= amount;
        receiver.balance += amount;
        transactions.push_back(Transaction("Transfer to " + receiver.accountNumber, amount, date));
        receiver.transactions.push_back(Transaction("Transfer from " + accountNumber, amount, date));
        cout << "₹" << amount << " transferred to " << receiver.accountNumber << endl;
    }

    void displayInfo() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: ₹" << balance << endl;
        cout << "Transactions:" << endl;
        for (Transaction t : transactions) {
            t.display();
        }
    }
};

class Customer {
public:
    string name;
    string mobile;
    Account account;

    Customer(string n, string m, string accNum) : account(accNum) {
        name = n;
        mobile = m;
    }

    void displayCustomer() {
        cout << "Name: " << name << endl;
        cout << "Mobile: " << mobile << endl;
        account.displayInfo();
    }
};

int main() {
    Customer c1("Parth Ranaware", "9876543210", "AC1001");
    Customer c2("Riya Sharma", "9123456780", "AC1002");

    c1.account.deposit(5000, "07-07-2025");
    c1.account.withdraw(1500, "08-07-2025");
    c1.account.transfer(c2.account, 1000, "08-07-2025");
    c2.account.deposit(3000, "08-07-2025");

    cout << "\n--- Customer 1 ---" << endl;
    c1.displayCustomer();

    cout << "\n--- Customer 2 ---" << endl;
    c2.displayCustomer();

    return 0;
}
