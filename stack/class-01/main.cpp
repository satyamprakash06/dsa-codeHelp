#include <iostream>
#include <stack>

using namespace std;


// int main(){

//    stack <int>st;
   
// //    insertion

// st.push(10);
// st.push(20);
// st.push(30);

// cout<<"size of stack : "<<st.size()<<endl;
// cout<<"top of stack : "<<st.top()<<endl;

// st.pop();
  
// if(st.empty()){
//     cout<<"stack is empty"<<endl;
// }
// else{
//     cout<<"stack is not empty"<<endl;
// }

//  cout<<st.top()<<endl;
// }




// class Stack{
//     public:
//        int *arr;
//        int size;
//        int top;


//        Stack(int size){
//            arr = new int(size);
//            this->size = size;
//            this->top = -1;
//        }

//        void push(int data){
//          if(top < size){
//             top++;
//             arr[top] = data;
//          }
//          else{
//             cout<<"stack overflow"<<endl;
//          }
//        }
//        void push(){
//         if(top ==-1){
//             cout<<"stack underflow"<<endl;
//             return;
//         }
//         else{
//           top--;
//         }
          
//        }
//        bool isEmpty(){
//         if(top ==-1){
//             return true;
//         }
//         else{
//             return false;
//         }
//        }
//        int getTop(){
//         if(top ==-1){
//             cout<<"stack is empty"<<endl;
//         }
//         else{
//             return arr[top];
//         }
//         return -1;
//        }
//        int getSize(){
//         return top+1;
//        }
//        void print(){
//         cout<<getTop()<<endl;
//          for(int i =0; i<getSize(); i++){
//             cout<<arr[i]<<" ";
//          }
//          cout<<endl;  
//        }
// };


// int main(){
//     Stack st(8);
//     st.print();
//     st.push(10);
//      st.print();
//     st.push(20);
//       st.print();
//     st.push(30);
//     st.print();
    
// }


// int main(){
//     string str ="hellojee";
//     stack<char>st;
   
//     for(char ch :  str){
//         st.push(ch);
//     }
//     while(!st.empty()){
//         cout<<st.top();
//         st.pop();
//     }
// }


// Q1. find middle element in the stack;

//  void solve(stack<int>&st, int &pos , int &ans){
//     // base case
//     if(pos == 1){
//         ans = st.top();
//         return; 
//     }

//     // 1 case solution
//     pos--;
//     int temp = st.top();
//     st.pop();

//     // recursion

//     solve(st , pos, ans);

//     // backtracking

//     st.push(temp);
//  }


// int getMiddleElement(stack<int> &st){
//     int size = st.size();
//     if(st.empty()){
//         cout<<"stack is empty, no middle element"<<endl;
//         return-1; 
//     }
//     else{
//         int pos = 0;
//         if(size & 1){
//             pos = size/2 +1;
//         }
//         else{
//            pos =  size/2;
//         }
//         int ans = -1;
//          solve(st , pos, ans);
//          return ans;
//     }
    
// }


// int main(){
//     stack<int>st;
//     // st.push(10);
//     // st.push(20);
//     // st.push(30);
//     // st.push(40);
//     // st.push(50);
//     // st.push(60);
//     // st.push(70);
//     // st.push(80);

//     int mid = getMiddleElement(st);
//     cout<<"middle element: "<<mid<<endl;
// }

 void bottomInsertion(stack<int> &st, int &element){
    if(st.empty()){
      st.push(element);
      return;
    }

    // 1 case solve
       int temp = st.top();
       st.pop();

    //    recursion
     bottomInsertion(st , element);
    //   backtracking
     st.push(temp);

 }

 void reverseStack(stack<int>&st){
    //   base case
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();

    reverseStack(st);

    // backtracking

    bottomInsertion(st, temp);
 }

int main(){
        stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    // st.push(50);
    // st.push(60);
    // st.push(70);
    // st.push(80);
    int element = 400;

    //  bottomInsertion(st , element);
     reverseStack(st);
     while(! st.empty()){
        cout<<st.top()<<" ";
        st.pop();
     }
}