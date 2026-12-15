#include <iostream>
using namespace std;

class Test {
    int a;
    char b;
    char c;
    // a a a a b c X X
}; 

int main () {
   Test obj1;
   cout << sizeof(obj1) << '\n';
}