#include <iostream>
#include <limits.h>
#include <vector>


using namespace std;


// int fabonachi(int n){
//     if(n==0) return 0;
//     if(n==1){
//         return 1;
//     }
    
//     return fabonachi(n-1) + fabonachi(n-2);
// }

int climbStairs(int n){
    if(n==1|| n==0)return 1;

    return climbStairs(n-1) + climbStairs(n-2);
}



bool PrintRecursive(int arr[], int size,int target, int index){
    if(index >= size){
        return false;
    }
     
    if(arr[index] == target){
        cout<<"found at: "<<index<<endl;
        return true;
    }
    else{
       PrintRecursive(arr, size , target, index+1);
    } 
}


void FindMin(int arr[], int size, int &mini, int index){
     if(index >= size){
         return;
     }

     mini = min(arr[index], mini);

     FindMin(arr, size, mini, index+1);
}


void StoreEven(int arr[], int size, int index, vector<int>&ans){
   if(index >=size) return;

   if((arr[index]&1) != 1){
    ans.push_back(arr[index]);
   }
   StoreEven(arr, size, index+1, ans);
}


void DoubleNum(int* arr, int size, int index){
    if(index >= size) return;
     
    arr[index] *= 2; 
    DoubleNum(arr, size, index+1);
}


void StoreDigit(int num, vector<int>&ans){
    if(num<= 0) return;

    StoreDigit(num/10, ans);
    ans.push_back(num%10);

}

void CreateNum(vector<int>&v ,int index, int &num){
   if(index >= v.size()) return;

    num = num*10 + v[index];
    CreateNum(v, index+1, num);
}

void PrintIndex(string s, char ch, int index){
    if(index >= s.length())return;

    if(s[index] == ch){
        cout<<index<<" ";
    }
    PrintIndex(s, ch, index+1);
}
int main(){

   string s = "satyamprakash";
   char ch = 'a';
   
   PrintIndex(s, ch, 0);
     
    return 0;
}



