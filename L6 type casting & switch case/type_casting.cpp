#include <iostream>
using namespace std;

int main()

{
    // //implicit type casting
    // //1. int to float
    // int num1 = 10;
    // float num2 = 5.5;

    // float result = num1 + num2;
    // cout<< result << endl;


//     //2. char to int
//     char ch = 65;
//     // char a = ch + 1;
//     int a = ch + 1;
//     cout << a << endl;


    //   3. int to char

//     int a = 97;
//       char ch = a; // implicit conversion from int to char
//       cout << ch << endl;

// EXPLICIT CASTING

// 1. double to int

    // double pi = 3.14159265;
    // int intpi =  (int)pi; // explict conversion from double to int.
    // cout << intpi << endl;

 // 2. float to char
    
    // float floatnum = 65.65;
    // char ch = (char)floatnum; // explict conversion from float to char;
    // cout << ch << endl;

    
    // 3. int to float
    // int a = 10;
    // int b = 3.0;
    // float c = a/b ;
    // cout<< c <<endl;


     int a = 10;
    int b = 3.0;
    float c = a/((float)b) ;
    cout<< c <<endl;
    
    
    }