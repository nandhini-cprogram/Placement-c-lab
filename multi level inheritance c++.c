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
    void display(int r) {
        cout << r << endl;
    }
};
class teacher : public person {
public:
    int id;
    void display(int eid) {
        cout << eid << endl;
    }
};
int main() {
    student s;
    s.display(456);
    teacher t;
    t.name = "mathi";
    cout << t.name << endl;
    t.display(101); 

    return 0;
}
