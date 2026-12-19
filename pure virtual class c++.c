#include <iostream>
using namespace std;

class dept {
public:
    virtual void display() = 0; 
};

class IT : public dept {
public:
    void display() override { 
        cout << "welcome to IT"; 
    }
};

int main() {
    IT i;
    i.display();
    return 0;
}
