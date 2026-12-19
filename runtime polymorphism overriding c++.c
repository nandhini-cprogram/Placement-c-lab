#include <iostream>
#include <string>
using namespace std;
class animal{
void sound(){
    cout<<"animal msound";}
};
void display(){
      cout<<"mathi";
}
class cow :public animal{
    public:
      void sound(){
          cout<<"mathi";
      }
};
int main(){
    cow c;
    c.sound();
    c.display();
    return 0;
}
