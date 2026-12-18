#include <iostream>
#include <string>
using namespace std;

class student {
private:
    string name;
    int rollno;

public:
    void setvalue(int r, string n) {
        name = n;
        rollno = r;
    } 

    void display() {
        cout << "name: " << name << endl;  
        cout << "rollno:"<< rollno<<endl;   
    }
}; 

int main() {
    student cp;
    cp.setvalue(149, "mathi");
    cp.display();
    return 0;
}
