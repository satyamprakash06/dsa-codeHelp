#include <iostream>
#include <vector>
using namespace std;


int BubbleSort(vector<int> &v){
  int n = v.size();
  for(int i =0; i<n-1; i++){
    for(int j =0; j<n-i-1; j++){
        if(v[j] > v[j+1])
        swap(v[j], v[j+1]);
    }
  }
}
int main(){
    vector <int> v = {23,-1,-6,91,5,4,3,2,1};
    BubbleSort(v);
    for(int i= 0; i<v.size(); i++){
        cout<< v[i] <<" ";
    }
}