#include <iostream>
#include <string>
using namespace std;

class computer {
public:
    string model;
    int myear;
    computer(string m, int y = 2010) {
        cout << y << m << endl;
    }
};

int main() {
    computer c("dell");       
    computer s("apple",2000);   
    return 0;
}
