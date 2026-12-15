#include <iostream>
using namespace std;

class Test {
    char a;
    int b;
    char c;
    // a X X X b b b b c X X X
}; 

int main () {
   Test obj1;
   cout << sizeof(obj1) << '\n';
}