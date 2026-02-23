#include <iostream>
#include <queue>
#include <deque>

using namespace std;


// int main(){
//     queue<int>q;

//     q.push(5);

//     // size 
//     cout<<"size of queue: "<<q.size()<<endl;
//     if(q.empty()){
//         cout<<"queue is empty"<<endl;
//     }
//     else{
//         cout<<"queue is not empty"<<endl;
//     }
//     // remove

//     q.pop();

//      cout<<"size of queue: "<<q.size()<<endl;

//      if(q.empty()){
//         cout<<"queue is empty"<<endl;
//     }
//     else{
//         cout<<"queue is not empty"<<endl;
//     }

//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);

//     cout<<"front element of Queue: "<<q.front()<<endl;
//     cout<<"last element of Queue: "<<q.back()<<endl;
    
// }



// class Queue{
//     public:
//       int *arr;
//       int size;
//       int front;
//       int rear;

//       Queue(int size){
//         arr = new int[size];
//         this->size = size;
//         rear = -1;
//         front = -1;
//       }

//       void push(int val){
//         // check full
//         if(rear == size -1){
//            cout<<"queue overflow"<<endl;
//            return;  
//         }
//          else if(front == -1 && rear == -1){
//             // empty case
//              front++;
//              rear++;
//              arr[rear] = val; 
//          }
//          else{
//             rear++;
//             arr[rear] = val;
//          }
//       }

//       void pop(){
//         if(front == -1 && rear == -1){
//             cout<<"Queue underflow"<<endl;
//             return;
//         }
//         else if(front == rear){
//             // single element

//             arr[front] = -1;
//             front = -1;
//             rear = -1;
//         }
//         else{
//             arr[front] = -1;
//             front++;
//         }
//       }

//       bool isEmpty(){
//         if(front == -1 && rear == -1){
//             return true;
//         }
//         else{
//             return false;
//         }
//       }
//      int getSize(){
//         if(front == -1 && rear==-1){
//             return 0;
//         }
//         else{
//         return rear-front+1;
//         }
//      } 
//     int getFront(){
//       if(front == -1){
//         cout<<"No element in Queue"<<endl;
//         return -1;
//       }
//       else{
//         return arr[front];
//       }
//      }
//      int getRear(){
//         if(rear == -1){
//             cout<<"no element in queue"<<endl;
//         }
//         else{
//             return arr[rear];
//         }
//      }

//      void print(){
//         cout<<"Printing Queue : ";
//         for(int i =0; i<size; i++){
//             cout<<arr[i]<<" ";
//         }
//         cout<<endl;
//      }
// };


class Cqueue{
    public:
      int *arr;
      int size;
      int front;
      int rear;
  
      Cqueue(int size){
        arr = new int[size];
        this->size = size;
        front = -1;
        rear = -1;
      }

     void push(int val){
        // overflow
        if((front == 0 && rear == size-1)|| (rear == front-1)){
            cout<<"Queue overflow"<<endl;
        }
        // empty case
        else if(front == -1 && rear == -1){
             front++;
             rear++;
             arr[rear] = val;  
        }
        // circular
        else if(rear == size-1 && front != 0){
               rear = 0;
               arr[rear] = val;
        }
        // normal
        else{
            rear++;
            arr[rear] = val;
        }
     }

     void pop(){
        // underflow
        if(front == -1 && rear == -1){
            cout<<"queue is underflow"<<endl;
            return;
        }
        // single element case
        else if(front == rear){
            arr[front] = -1;
            front = -1;
            rear = -1;
        }
        // circular 
        else if(front == size-1 ){
            arr[front] = -1;
            front = 0;
        }
        // normal case

        else{
            arr[front] = -1;
            front++;
        }

     }

       void print(){
        cout<<"front: "<<front<<" rear: "<<rear<<endl;
        cout<<"Printing Queue : ";
        for(int i =0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        return;
     }


};

int main(){
    // // creation

    // Queue q(5);

    // q.push(10);
    // q.print();

    // q.push(20);
    // q.print();

    // q.push(30);
    // q.print();

    // q.push(40);
    // q.print();

    // q.push(50);
    // q.print();

    // cout<<"size of Queue: "<<q.getSize()<<endl;
    // q.pop();
    // cout<<"size of Queue: "<<q.getSize()<<endl;
    // q.print();
    // cout<<"Queue is empty or not : "<<q.isEmpty()<<endl;
    // q.push(100);
    // q.print();

    // q.pop();
    // cout<<"rear element of queue: "<<q.getRear()<<endl;
    // q.pop();
    // q.pop();
    // q.print();
    // cout<<q.getFront()<<endl;
    // q.pop();
    // q.print();

    // cout<<"size of queue: "<<q.getSize()<<endl;

    // cout<<"Queue is empty or not : "<<q.isEmpty()<<endl;




    // Cqueue q(5);

    // q.print();
    //  q.push(5);
    //  q.print();
    //  q.push(10);
    //  q.push(15);
    //  q.push(25);
    //  q.push(35);
    //  q.print();
    //  q.pop();
    //  q.print();
    //  q.push(45);
    //  q.print();
    //  q.pop();
    //  q.print();
    //  q.push(55);
    //  cout<<endl;
    //  q.print();
    //   q.push(55);
    //   q.print();
    // return 0;


    deque<int> dq;

    dq.push_back(10);
    dq.push_front(20);
    dq.pop_front();
    cout<<"dq size: "<<dq.size()<<endl;
    cout<<"dq front: "<<dq.front()<<endl;
    cout<<"dq back: "<<dq.back()<<endl;




}


