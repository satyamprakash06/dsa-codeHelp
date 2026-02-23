#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

int CheckShorted(int *arr , int start, int end, int target){
   if(start > end) return -1;

   int mid = start + (end - start)/2;

   if(arr[mid] == target) return mid;

   else if(arr[mid] < target){
    CheckShorted(arr, mid+1, end, target);
   }
   else{
    CheckShorted(arr, start, mid-1, target);
   }
}



void Subsequence(string str, string output, int index){
    if(index >= str.length()){
        cout<<"->"<<output<<endl;
        return;
    }
     
    char ch = str[index];
    

    Subsequence(str,output, index+1);
    output.push_back(ch);
    Subsequence(str,output, index+1);
}
int main(){
    string str = "abc";
    string output = "" ;
    Subsequence(str, output, 0);   
}