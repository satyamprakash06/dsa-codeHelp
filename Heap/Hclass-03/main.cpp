#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Info{
    public:
      int data;
      int rowIndex;
      int colIndex;

      Info(int val, int RowIndex, int ColIndex){
        this->data= val;
        this->rowIndex = RowIndex;
        this->colIndex = ColIndex;
      }    
};

class compare{
    public:
      bool operator()(Info* a, Info* b){
        return a->data > b->data;
      }
};

void mergeSortedArrays(int arr[3][4],int n,int k,vector<int>&ans){
    priority_queue<Info*, vector<Info*>, compare>pq;

    // step -1 process first k element

    for(int row = 0; row<k; row++){
        int element = arr[row][0];
        Info* temp = new Info(element, row, 0);
        pq.push(temp);
    }

    // step 2

    while(!pq.empty()){
        Info* temp = pq.top();
        pq.pop();
        int topData = temp->data;
        int topRow = temp->rowIndex;
        int topCol = temp->colIndex;

        // store in ans
        ans.push_back(topData);

        // next element for the same row, isme se pop kia h just abhi
        // use insert v to karna hai,

        // check wether element exist in row
        if(topCol +1 <n){
            // it means element are present in row
            Info* newInfo = new Info(arr[topRow][topCol+1], topRow, topCol+1);
            pq.push(newInfo);
        } 

    }
}

int main(){
    int arr[3][4] = {{1,4,8,11},
                     {2,3,6,10},
                     {5,7,12,14}};
     int n = 4;
     int k = 3; 
     
     vector<int> ans;
     mergeSortedArrays(arr, n, k, ans);

     cout<<"Printing merged sorted array :"<<endl;
     for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
     }
}