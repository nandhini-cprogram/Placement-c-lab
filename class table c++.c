#include <iostream>
#include <string>
using namespace std;

class table {
public:
    string color;
    int l, b;
    table() {
        cout << "constructor is created" << endl;
    }
    table(string c) {
        l = 0;
        b = 0;
        color = c;
        cout << l << " " << b << " " << color << endl;
    }
    table(int len, int br) {
        l = len;
        b = br;
        color = "nil";
        cout << l << " " << b << " " << color << endl;
    }
    table(int i, int cc, string abc) {
        l = i;
        b = cc;
        color = abc;
        cout << l << " " << b << " " << color << endl;
    }
}; 

int main() {
    table t1;
    table t2("blue");
    table t3(5, 10);
    table t4(15, 100, "pink");

    return 0;
}

               
