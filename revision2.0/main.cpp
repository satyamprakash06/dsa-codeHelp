#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int k = n;
    for(int i =0; i<n; i++){
       int c =1;
       for(int j=0 ; j<k; j++){
        if(j<n-1-i){
            cout<<" ";
        }
        else if(j<n){
            cout<<c++;
        }
        else if(j==n){
            c = c-2;
            cout<<c--;
        }
        else{
            cout<<c--;
        }
       }
       k++;
       cout<<endl;
    }

}