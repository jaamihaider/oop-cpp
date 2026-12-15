#include <iostream>
using namespace std;

class Student {
    public:
    string name;
    int age, roll_number;
    string grade;
}; 

int main () {
   Student S1;
   S1.name = "Jaami";
   S1.age = 20;
   S1.roll_number = 12;
   S1.grade = "A+";
}