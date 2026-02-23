#include "myString.h"
#include <cstring>  //strcpy

//defination of all the function decleared in my string

MyString::MyString()
{
    data = new char[1];
    length =0;
    data[0]='\0';
}
// param ctor
MyString::MyString(const char *str)
{
    data = new char[strlen(str) +1];
    length =strlen(str);
    strcpy(data, str);
}
//copy ctor
MyString::MyString(const MyString &other){
    data = new char[other.length +1];
    length = other.length;
    strcpy(data, other.data);
}
MyString::~MyString(){
    delete[] data;
}
int MyString:: size() const {
  return length;
}
bool MyString:: empty() const{
    return length ==0;
}

const char*MyString::c_str() const{
    return data;
  }

// overload insertion operator '<<' for easy output

std::ostream &operator<<(std::ostream &os, const MyString &str){
    os << str.c_str(); 
    return os;
  }
