#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int Selectionsort (vector<int>&arr){
    int n = arr.size();
    for(int i=0; i<n-1; i++){
        int minIndex = i;
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[minIndex])
            minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main(){
    // vector <int> arr = {22,44,33,55,11,66,87,41};
    // Selectionsort (arr);

    // sort(arr.begin(), arr.end());


    // for(int i=0; i<arr.size() ; i++){
    //    cout<< arr[i] <<" ";
    // }

    int arr1[] ={2,3,1,6,5,7,9,8,4};
    int n = 9;

    sort(arr1,arr1 + 9);
    for(int i =0; i<n; i++){
        cout<< arr1[i] <<" ";
    }

}
