#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Person{
    public:
      void walk(){
        cout<<"walking..."<<endl;
      }
};

class Teacher: virtual public Person {
    public:
      void teach(){
        cout<<"teaching..."<<endl;
      }
};
class Researcher: virtual public Person {
    public:
      void reserch(){
        cout<<"recherching..."<<endl;
      }
};

class profeser: public Teacher, public Researcher{
    public:
      void bore(){
        cout<<"boring..."<<endl;
      }
};


int main(){
   profeser p;
//    scope Resolution of diamond problem.
//    p.Teacher::walk();
//    p.Researcher::walk();

 p.walk();
   return 0;
}