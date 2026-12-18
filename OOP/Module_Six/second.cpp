#include <iostream>
using namespace std;

// Operator Overloading
class Complex {
    int real, imag;
    
    public:

    Complex () {
        
    }

    Complex (int real, int imag) {
        this->real = real;
        this->imag = imag;
    }

    void display () {
        cout << real << " + " << imag << "i" << '\n';
    }

    Complex operator + (Complex &C) {
        Complex ans;
        ans.real = real + C.real;
        ans.imag = imag + C.imag;
        return ans;
    }
};

int main () {
    Complex C1(4, 6);
    Complex C2(3, 4);
    Complex C3 = C1 + C2;
    C3.display();
}