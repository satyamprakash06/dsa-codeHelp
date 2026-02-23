#ifndef MYSTRING_H
#define MYSTRING_H

#include <iostream>

class MyString{
    private:
      char*data; //pointer to char array data
      int length; //size of my string
    public:
      //default ctor
      MyString();
      
      // parametrised ctor
      MyString(const char *str);

      //copy ctor
      MyString(const MyString &other);
     
      // dtor
      ~MyString();


      int size() const;

      bool empty() const;
      
      const char*MyString::c_str() const{
        return data;
      }

      // overload insertion operator '<<' for easy output

      friend std::ostream &operator<<(std::ostream &os, const MyString &str){
        os << str.c_str(); 
        return os;
      }
        
};


#endif  //  #endif 