#include <iostream>
using namespace std;

class Test {
    int a;
    char c;
    // a a a a c X X X
}; 

int main () {
   Test obj1;
   cout << sizeof(obj1) << '\n';
}