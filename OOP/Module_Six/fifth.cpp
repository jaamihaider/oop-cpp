#include <iostream>
using namespace std;

class Animal {
    
    public:

    virtual void speak () = 0; // Abstract Class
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