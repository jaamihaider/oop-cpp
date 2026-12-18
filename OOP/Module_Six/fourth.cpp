#include <iostream>
using namespace std;

// Virtual Function
class Animal {
    
    public:

    virtual void speak () {
        cout << "HuHu" << '\n';
    }
};

class Dog : public Animal {
    
    public:

    void speak () {
        cout << "Bark" << '\n';
    }
};

int main () {
    Animal *p;
    p = new Dog();
    p->speak();
}