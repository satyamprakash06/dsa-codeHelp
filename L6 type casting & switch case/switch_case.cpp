#include <iostream>
using namespace std;

// int main() {

// float a, b ;
// cout<<"enter the two number :"<<endl;
// cin >>a>>b;
// int op;
// cout<<"what operation do you want to perform ?"<<endl;
// cin>>op;
// float ans = 0;
// // if op 0-> add, 1-> sub, 2->*, 3->div , invilid operation
// if(op == 0){
//     ans = a+b ;
// } 
// else if( op == 1){
//     ans = a-b;
// }
// else if( op == 2){
//     ans = a*b;
// }
// else if (op == 3){
//     ans = a/b;
// }
// else{
//     cout<< "invalid operation";
//     return 0;
// }
// cout<<" your answer is : "<< ans <<endl;
// return 0;
// }



int main() {

float a, b ;
cout<<"enter the two number :"<<endl;
cin >>a>>b;
int op;
cout<<"what operation do you want to perform ?"<<endl;
cin>>op;
float ans = 0;
// if op 0-> add, 1-> sub, 2->*, 3->div , invilid operation
switch(op){
    case 0:
       ans = a+b;
       break;
    case 1:
       ans = a - b;
       break;
    case 2:
       ans = a*b;
       break;
    case 3:
       ans = a/b;
       break;
    default:
    cout<< "invilid operation";
    return 0; 
}
cout<<" your answer is : "<< ans <<endl;
return 0;
}
