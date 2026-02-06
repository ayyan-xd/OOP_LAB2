#include<bits/stdc++.h>
using namespace std;
class BankAccount {
private :
    string name;
    int accountNumber;
    double balance;
public :
   BankAccount(string name, int accountNumber, double balance){
        this-> name = name;
        this-> accountNumber = accountNumber;
        if (balance > 0.0) this -> balance = balance;
            else this -> balance = 0.0;
   }
   void setName (string name) {
        this -> name = name;
    }
    void setAccountNumber (int accountNumber) {
        this -> accountNumber = accountNumber;
    }
    string getName () const {
        return name;
    }
    int getAccountNumber () const {
        return accountNumber;
    }
    double getBalance () const {
        return balance;
    }
    void deposit (double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }
    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds. Current Balance: $" << balance << endl;
        } else if (amount <= 0) {
            cout << "Withdrawal amount must be positive." << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        }
    }
    void displayBalance(){
        cout << "Account Holder: " << name << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: $" << balance << endl;
    }
};
int main () {
    string name;
    int accountNumber;
    double balance;
    cout << "Enter account holder's name: ";
    getline(cin, name);
    cout << "Enter account number: ";
    cin >> accountNumber;
    cout << "Enter initial balance: ";
    cin >> balance;
    BankAccount account(name, accountNumber, balance);
    account.displayBalance();
    double depositAmount;
    cout << "Enter amount to deposit: ";
    cin >> depositAmount;
    account.deposit(depositAmount);
    double withdrawAmount;
    cout << "Enter amount to withdraw: ";
    cin >> withdrawAmount;
    account.withdraw(withdrawAmount);
    account.displayBalance();
    return 0;
}