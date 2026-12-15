#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number;
    int balance;

    public:
    // Inline Constructor
    inline Customer (string n, int a, int b) : name(n), account_number(a), balance(b) {} 

    // Copy Constructor
    Customer (Customer &B) {
        name = B.name;
        account_number = B.account_number;
        balance = B.balance;
    }

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }
};

int main () {
    Customer A1("Shashwat", 7, 100);
    A1.display();
    Customer A2(A1);
    A2.display();
}