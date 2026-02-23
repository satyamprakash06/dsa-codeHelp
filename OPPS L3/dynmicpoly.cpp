#include <iostream>
using namespace std;

class Animal {
    public:
   virtual void sound(){
    cout<<"animal making sound"<<endl;
    }
};
class Dog :public Animal {
    public:
    void sound() override
     {
    cout<<"dog is barking"<<endl;
    }
};
class Cat :public Animal{
    public:
    void sound() override
    {
    cout<<"cat is mewing"<<endl;
    }
};
class Parrat :public Animal{
    public:
    void sound() override
    {
    cout<<"parrat  mithu mithu"<<endl;
    }
};
 
void sound(Animal *animal){
     animal->sound();   //  polymorphism 
    //   animal ->sound is behaving as per required object allocated at runtime
      }                      

int main(){

    Animal*animal = new Dog(); 
    sound(animal);
    animal = new Cat();
    sound(animal);
    animal = new Parrat();
    sound (animal);

    // Dog*dog = new Dog();
    // dog->sound();
    return 0;
}