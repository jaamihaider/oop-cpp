#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number, balance;

    public:
    static int total_customer;

    Customer (string n, int a, int b) {
        name = n;
        account_number = a;
        balance = b;
        total_customer++;
    }

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }

    void display_total_customer () {
        cout << total_customer << '\n';
    }
};

int Customer :: total_customer = 0;

int main () {
    Customer A1("Rohit", 7, 100);
    Customer A2("Mohit", 8, 110);
    A1.display_total_customer();
    A2.display_total_customer();
    Customer A3("Mohan", 12, 1750);
    A3.display_total_customer();
    Customer :: total_customer = 5;
    A1.display_total_customer();
}