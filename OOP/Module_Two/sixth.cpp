#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number;
    int balance;

    public:
    // Default Constructor
    Customer () {
        name = "Satyam";
        account_number = 4;
        balance = 100;
    }

    // Parameterized Constructor
    Customer (string name, int account_number, int balance) {
        this->name = name;
        (*this).account_number = account_number;
        this->balance = balance;
    }

    void display () {
        cout << name << '\n';
        cout << account_number << '\n';
        cout << balance << '\n';
    }
};

int main () {
    Customer A1;
    A1.display();
    Customer A2 ("Shashwat", 13, 200);
    A2.display();
}