#include <iostream>
#include <vector>
using namespace std;

int InsertionSort(vector<int>&arr){
    int n = arr.size();
    for(int i =1; i<n; i++){
        // step A : fetch
        int val = arr[i];
        // step B : compare
        int j = i-1;
        for(; j >=0; j--){
            if(arr[j] > val){
                // step C: shift
                arr[j+1] = arr[j]; 
            }
            else{
                // ruk jao
                break;
            }
        }
        // step D : copy
        arr[j+1] = val;
    }
}
 

int main(){
    vector<int>arr = {10,7,6,8,5,14,9};
    InsertionSort(arr);

    for(int i=0; i<arr.size(); i++){
        cout<< arr[i] <<" " ;
    }
}