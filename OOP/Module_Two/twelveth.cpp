#include <iostream>
using namespace std;

class Customer {
    string name;

    public:
    // Constructor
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
}