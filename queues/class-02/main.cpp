#include <iostream>
#include <stack>
#include <queue>

using namespace std;

void reverseQue(queue<int> &q){
    stack<int>s;
    //transfer one bye one element que to stack
    while(!q.empty()){
        int frontElemnt = q.front();
        q.pop();
        s.push(frontElemnt);
    }
    // transfer from stack to que
    while (!s.empty()){
         int topElement = s.top();
         s.pop();
         q.push(topElement);
    } 
}

 void reverseUsingRecursion(queue<int> &q){
    if(q.empty()){
        return;
    }

    int temp = q.front();
    q.pop();
    reverseUsingRecursion(q);
    q.push(temp);

 }

  void reverseKelemnt(queue<int>&q, int k){
    stack<int>s;
    int z = k;
    while(z--){
        int temp = q.front();
        q.pop();
        s.push(temp);  
    }
    while(!s.empty()){
        int temp = s.top();
        s.pop();
        q.push(temp);
    }
    int n = q.size()-k;
    cout<<" n :"<<n<<endl;
    while(n){
         int temp = q.front();
         q.pop();
         q.push(temp);
         n--;
    }

  }


  void interleaveQueue(queue<int>&q){
      queue<int>second;
      int half = q.size()/2;
      while(half--){
        int temp = q.front();
        q.pop();
        second.push(temp);       
      }
      while(!second.empty()){
        q.push(second.front());
        second.pop();
        q.push(q.front());
        q.pop();
      }
  }


     void printFirstNeg(int *arr, int size, int k){
        deque<int>dq;
        // process first window
        for(int i =0; i<k; i++){
            if(arr[i] < 0){
                dq.push_back(i);
            }
        }

        for(int i =k; i<size; i++){
            if(dq.empty()){
                cout<<"0"<<" ";
            }
            else{
                cout<<arr[dq.front()]<<" ";
            }
            // removal
            if(i - dq.front() >=k){
                dq.pop_front();
            }
            // addition
            if(arr[i]<0){
                dq.push_back(i);
            }
        }
        // processing for last window
        if(dq.empty()){
                cout<<"0"<<" ";
            }
            else{
                cout<<arr[dq.front()]<<" ";
            }
         cout<<endl;
     }

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    q.push(70);
    q.push(80);


    // reverseQue(q);
    // reverseUsingRecursion(q);

    // int k = 3;
    //  reverseKelemnt(q, k);

    
    // interleaveQueue(q);

    // while(!q.empty()){
    //     int frontElemnt = q.front();
    //     q.pop();
    //     cout<<frontElemnt<<" ";
    // }



    int arr[] ={2,-5,4,-1,-2,0,5};
    int size = 7;
    int k = 3;

    printFirstNeg(arr, size, k);
    return 0;
    
}