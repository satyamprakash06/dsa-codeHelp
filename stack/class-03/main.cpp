#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void nextSmaller(int *arr, int size, vector<int>&ans){
    stack<int>st;
    st.push(-1);
    for(int i =0; i<size; i++){
       int curr = arr[i];
        while(arr[i] <= st.top()){
            st.pop();
        }
        ans[i] = st.top();
        st.push(arr[i]);
    }
}


int main(){
    int arr[] ={8,4,6,2,3};
    int size = 5;
    vector<int> ans(size);

    nextSmaller(arr, size, ans);

    for(int i =0; i<size; i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    for(int i : ans){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}