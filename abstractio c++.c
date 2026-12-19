#include <iostream>
using namespace std;
class atm {
private:
    int balance = 0;
public: 
    void withdraw(int amt) { 
 if (balance > 0 && balance >amt) { 
   balance = balance - amt;
   cout << "successfully withdraw" << endl; 
        }  
else 
 {
   cout << "insufficient balance" << endl; 
        }
    } 
 void deposit(int amt) 
    {
        balance = balance + amt;
        cout << balance << endl;
        cout << "success" << endl; 
    }
};
int main() {
    atm a;
    a.deposit(1000);
    a.withdraw(1000);
    return 0;
}
