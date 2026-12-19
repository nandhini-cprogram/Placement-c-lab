#include <iostream>
#include <string>
using namespace std;
class person {
public:
    string name;  
    string add;
    int age;
};
class student : public person {
public:         
    int rollno;
    int marks;
void display() {
        cout << "the end" << endl;  
    }
};
int main() {
    student s;
    s.name = "mathi";
    s.add = "Chennai";
    s.age = 20;
    s.rollno = 34;
    s.marks = 95;
    cout << "Name: " << s.name << endl;
    cout << "Address: " << s.add << endl;
    cout << "Age: " << s.age << endl;
    cout << "Roll No: " << s.rollno << endl;
    cout << "Marks: " << s.marks << endl;        s.display();
    return 0;
}
