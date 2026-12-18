#include <iostream>
#include <string>
using namespace std;

class computer {
public:
    string model;
    int myear;
    computer(string m, int y = 2010) {
        model = m;
        myear = y;
        cout << y << " " << m << endl;
    }
};

int main() {
    computer c1("dell");           
    computer c2("apple", 2000);    
    computer c3("lenovo", 2008);   
    return 0;
}
