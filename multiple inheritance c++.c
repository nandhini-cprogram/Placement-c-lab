#include <iostream>
#include <string>
using namespace std;

class coding {
public:
    string lang;
    int skill;
};

class communication {
public:
    string voc;
    bool handges;
    void display() {
        cout << "good communication needs more than voc" << endl;
    }
}; 
class placement : public coding, public communication { 
public:
    int rank;
    void fun() {
        cout << "placement" << endl;
    }
};

int main() {
    placement p;
    p.lang = "c"; 
    p.handges = 1;
    p.rank = 1;
    p.display();
    cout << p.lang << " " << p.handges << " " << p.rank << endl; 
    
    return 0;
}
