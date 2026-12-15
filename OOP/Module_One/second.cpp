#include <iostream>
using namespace std;

class Student {
    private:
    string name;
    int age, roll_number;
    string grade;

    public:
    // Setter
    void setName (string s) {
        name = s;
    }
    
    void setAge (int a) {
        age = a;
    }

    void setRollNumber (int r) {
        roll_number = r;
    }

    void setGrade (string g) {
        grade = g;
    }

    // Getter
    void getName () {
        cout << name << '\n';
    }
    
    void getAge () {
        cout << age << '\n';
    }

    int getRollNumber () {
        return roll_number;
    }

    string getGrade () {
        return grade;
    }
}; 

int main () {
   Student S1;
   S1.setName("Jaami");
   S1.setAge(20);
   S1.setRollNumber(12);
   S1.setGrade("A+");

   S1.getName();
   S1.getAge();
   cout << S1.getRollNumber() << '\n';
   cout << S1.getGrade() << '\n';
}