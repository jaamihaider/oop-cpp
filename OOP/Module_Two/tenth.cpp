#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number;
    int balance;

    public:
    Customer () {
        name = "Jaami";
        account_number = 5;
        balance = 150;
    }

    // Inline Constructor
    inline Customer (string n, int a, int b) : name(n), account_number(a), balance(b) {} 

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }
};

int main () {
    Customer A1("Shashwat", 7, 100);
    A1.display();
    Customer A2 = A1;
    A2.display();
}