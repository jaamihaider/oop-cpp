#include <iostream>
using namespace std;

class Student {
    public:
    string name;
    int age, roll_number;
    string grade;
}; 

int main () {
   Student *S = new Student;
   (*S).name = "Jaami";
   (*S).age = 12;
   (*S).roll_number = 20;
   (*S).grade = "A+";

   cout << (*S).name << '\n';
   cout << (*S).age << '\n';
   cout << (*S).roll_number << '\n';
   cout << (*S).grade << '\n';
}