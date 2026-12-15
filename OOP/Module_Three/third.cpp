#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number, balance;
    static int total_customer;
    static int total_balance;

    public:
    Customer (string n, int a, int b) {
        name = n;
        account_number = a;
        balance = b;
        total_customer++;
        total_balance += b;
    }

    static void displayTotalCustomerUsingStatic () {
        cout << total_customer << '\n';
    }

    static void displayTotalBalanceUsingStatic () {
        cout << total_balance << '\n';
    }

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }

    void deposit (int amount) {
        if (amount > 0) {
            balance += amount;
            total_balance += amount;
        }
    }

    void withdraw (int amount) {
        if (amount <= balance && amount > 0) {
            balance -= amount;
            total_balance -= amount;
        }
    }

    void display_total_customer () {
        cout << total_customer << '\n';
    }
};

int Customer :: total_customer = 0;
int Customer :: total_balance = 0;

int main () {
    Customer A1("Rohit", 7, 100);
    Customer A2("Mohit", 8, 110);
    A1.display_total_customer();
    A2.display_total_customer();
    Customer A3("Mohan", 12, 1750);
    A3.display_total_customer();

    A2.deposit(500);
    A2.display();

    A1.withdraw(20);
    A1.display();

    Customer :: displayTotalCustomerUsingStatic ();
    Customer :: displayTotalBalanceUsingStatic ();
}