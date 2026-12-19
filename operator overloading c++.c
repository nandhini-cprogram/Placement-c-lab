#include <iostream>
using namespace std;

class number {
public:
    int val;
       number operator+(number obj) {
        number t;
        t.val = val + obj.val;
        return t;
    }
};

int main() {
    number n1, n2, n3;
    n1.val = 10;
    n2.val = 20;
    n3 = n1 + n2;
    cout << n3.val; 
    return 0;
}
