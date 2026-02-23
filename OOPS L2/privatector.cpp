#include <iostream>
using namespace std;

class Box{
  int width;
  Box(int _w): width(_w){};

public:
    int getWidth() const 
      {
        return width;
      }

    void setWidth(int _val)
    {
        width = _val;
    }
    friend class BoxFactory;
};

class BoxFactory{
    public:
     Box getABox(int _w){
        return Box(_w);
     }
};


int main(){
  BoxFactory bfact;
  Box b = bfact.getABox(5);
 cout<< b.getWidth() <<endl;
 return 0;
}