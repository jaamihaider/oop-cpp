#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number;
    int balance;

    public:
    // Default Constructor
    Customer () {
        name = "Jaami";
        account_number = 7;
        balance = 100;
    }

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }
};

int main () {
    Customer A1, A2;
    A1.display();
    A2.display();
}