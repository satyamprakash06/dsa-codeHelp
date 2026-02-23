#include <iostream>
#include <string>
#include <vector>
using namespace std;

class student {
    private:
       string gf;

    public:
       int id;
       int age;
       bool present;
       string  name;
       int nos;

    //    default ctor 
    student(){
        cout<< "student ctor called" <<endl;
    }

       student(int id, int age, bool present, string name, int nos, string gf)
       {
        this-> id = id;
        this-> age = age;
        this-> present = present;
        this-> name = name;
        this->nos = nos;
        this-> gf = gf;
        cout<<"student parametrized ctor called" <<endl;
       }

       student(const student&srcobj){
        this-> id = srcobj.id;
        this-> age = srcobj.age;
        this-> present = srcobj.present;
        this-> name = srcobj.name;
        this->nos = srcobj.nos;
        this-> gf = srcobj.gf;
        cout<<"student copy ctor is being called" << endl;
       }
       string getGFName(){
        return gf;
       }
       void setGFNmae(string gf){
          this->gf = gf;
       }

       ~student(){
        cout<<"student dtor is called" << endl;
       }
};

int main(){
    //    copy ctor
    
    student s1(1,12,1,"chota bheem", 1, "chutki");
    // student s2= s1; 
    
    student s2(s1);
    // s2 = s1;

    cout<<s1.name <<endl;
    cout<<s2.name <<endl; 
    cout<<s1.getGFName()<<endl;
    s1.setGFNmae("indumati");
    cout<<s1.getGFName()<<endl; 
}