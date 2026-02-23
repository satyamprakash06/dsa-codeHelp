#include <iostream>

using namespace std;



class Duque{
    public:
      int *arr;
      int size;
      int front;
      int rear;

      Duque(int size){
         arr = new int[size];
         this->size = size;
         front = -1;
         rear = -1;  
      }

      void push_Front(int val){
        // overflow
          if((front == 0 && rear == size-1)|| (rear == front-1)){
            cout<<"Queue overflow"<<endl;
        }
        //  empty case
        else if(front == -1 && rear == -1){
                front++;
                rear++;
                arr[front] = val;
            }

            // circular
            else if(front == 0 && rear !=size-1){
               front = size-1;
               arr[front] = val;  
            }
            // normal case
            else{
                front--;
                arr[front] = val;
            }
      }

      void push_Back(int val){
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
      void pop_Front(){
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
      void pop_Back(){
        //   underflow
         if(front == -1 && rear == -1){
            cout<<"queue is underflow"<<endl;
            return;
        }
        // sinle element
        else if(front == rear){
            arr[rear] =-1;
            front = -1;
            rear = -1;
        }
        // circular element
        else if(rear == 0){
                arr[rear] = -1;
                rear = size-1;
        }
        // normal flow
        else{
            arr[rear] =-1;
            rear--;
        }
      }




      void print(){
        cout<<"Printing Queue : "<<endl;
        cout<<"front : "<<front<<" back: "<<rear<<endl;
        for(int i =0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
     }
    


};


int main(){
   Duque q(5);
   q.print();
   q.push_Back(10);
   q.print();
   q.push_Back(20);
   q.print();
   q.push_Back(30);
   q.print();
   q.pop_Front();
   q.print();



//    
//    
//    q.pop_Front();
//    q.push_Front(5);
//    q.push_Front(5);
//    q.push_Front(5);
//    q.pop_Back();
//    q.push_Back(200);
   
//    q.pop_Front();
//    q.push_Front(300);
//    q.print();
 
   
}