#include <iostream>
using namespace std;

class Customer {
    string name;
    int *balance;

    public:
    // Constructor
    Customer (string name, int bal) {
        cout << "Constructor is Called" << '\n';
        this->name = name;
        balance = new int;
        *balance = bal;
    }

    // Destructor
    ~Customer () {
        cout << "Destructor is Called" << '\n';
        delete balance;
    }

    void display () {
        cout << name << '\n';
        cout << *balance << '\n';
    }
};

int main () {
    Customer A1("Shashwat", 7);
    A1.display();
}