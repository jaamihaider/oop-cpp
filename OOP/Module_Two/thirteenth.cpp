#include <iostream>
using namespace std;

class Customer {
    string name;

    public:
    // Constructor
    Customer () {
        name = "4";
        cout << "Constructor " << name << " is Called" << '\n';
    }

    Customer (string name) {
        this->name = name;
        cout << "Constructor " << name << " is Called" << '\n';
    }

    // Destructor
    ~Customer () {
        cout << "Destructor " << name << " is Called" << '\n';
    }

};

int main () {
    Customer A1("1"), A2("2"), A3("3");
    Customer *A4 = new Customer;
    delete A4;
}