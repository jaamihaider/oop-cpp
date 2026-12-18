#include <iostream>
using namespace std;

class Animal {
    
    public:

    void speak () {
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