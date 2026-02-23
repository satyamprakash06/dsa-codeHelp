#include <iostream>
#include <queue>

using namespace std;

int getKthSmallestElmnt(int arr[], int n, int k){
    priority_queue<int>pq;
    for(int i =0; i<k; i++){
        pq.push(arr[i]);
    }
    for(int i =k ; i<n; i++){
        if(arr[i] < pq.top()){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}

int getKthLargesttElmnt(int arr[], int n, int k){
    priority_queue<int, vector<int>, greater<int>>pq;
    for(int i =0; i<k; i++){
        pq.push(arr[i]);
    }
    for(int i =k ; i<n; i++){
        if(arr[i] > pq.top()){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}

int main(){




    // priority_queue<int>pq;
    // pq.push(10);
    // pq.push(20);
    // pq.push(30);
    // pq.push(40);
    // pq.push(50);

    // cout<<"Top element of Heap : "<<pq.top()<<endl;
    // pq.pop();
    // cout<<"Top element of Heap : "<<pq.top()<<endl;
    // cout<<"size of of Heap : "<<pq.size()<<endl;
    // if(pq.empty()){
    //     cout<<"Empty"<<endl;
    // }
    // else{
    //     cout<<"Not Empty"<<endl;
    // }

    // priority_queue<int, vector<int>, greater<int> > pqm;

    // pqm.push(100);
    // pqm.push(80);
    // pqm.push(70);
    // pqm.push(90);

    // cout<<"Top element of Heap : "<<pqm.top()<<endl;
    // pqm.pop();
    // cout<<"Top element of Heap : "<<pqm.top()<<endl;
    // cout<<"size of of Heap : "<<pqm.size()<<endl;
    // if(pqm.empty()){
    //     cout<<"Empty"<<endl;
    // }
    // else{
    //     cout<<"Not Empty"<<endl;
    // }





    int arr[] ={3,5,7,9,11,4,8,6};
    int size = sizeof(arr)/sizeof(int);
    int k = 1;
    int ans = getKthSmallestElmnt(arr, size, k);
    cout<<"kth smallest element in arr : "<<ans<<endl;

    int ans1 = getKthLargesttElmnt(arr, size, k);
    cout<<"kth smallest element in arr : "<<ans1<<endl;

}