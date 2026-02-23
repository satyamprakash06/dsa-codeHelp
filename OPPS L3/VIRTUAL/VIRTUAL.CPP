#include <iostream>

using namespace std;

class Base{
    public:
    Base()
    {
        cout<<"base ctor\n";
    }
  virtual  ~Base(){
        cout<<"base Dtor\n";
    }
};
class Derivied : public Base {
    public:
     Derivied(){
        cout<<"Derivied ctor\n";
     }
     ~Derivied(){
        cout<<"Derivied Dtor\n";
     }
};

int main(){
    Base *b= new Derivied();
    delete b;
    return 0;

}