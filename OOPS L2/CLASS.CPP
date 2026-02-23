#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Bird{
    public:
      int age, weight, nol;
      string color;
     
      void eat(){
        cout<<"Bird is eating"<<endl;
      }
      void fly(){
        cout<<"bird is flying"<<endl;
      }
};

class Sparrow: public Bird{
   public:
   Sparrow(int age, int weight, string color, int nol){
     this->age=age;
     this->weight=weight;
     this->color=color;
     this->nol=nol;
   }
     void grassing(){
        cout<<"sparrow is grassing"<<endl;
     }
};

class Peigon: public Bird{
    public:
      void guttering(){
        cout<<"paigon is guttering"<<endl;
      }
};
class parrot: public Bird{
    public:
      void speaking(){
        cout<<"parrot is speaking"<<endl;
      }
};
 

int main(){
   Sparrow s(1, 1, "brown", 2);
   cout<<s.color<<endl;
   s.grassing();

    Peigon p;
    p.guttering();
    p.eat();
   return 0; 
}