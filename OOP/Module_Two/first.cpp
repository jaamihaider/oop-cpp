#include <iostream>
using namespace std;

class Customer {
    string name;
    int account_number;
    int balance;

    public:
    // Default Constructor
    Customer () {
        cout << "Constructor is Called" << '\n';
    }
};

int main () {
    Customer A1;
}