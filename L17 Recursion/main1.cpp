#include <iostream>
#include <vector>
using namespace std;

int fact(int n){
    if(n==0) return 1;
    if(n==1) return 1;

    int ans = n*fact(n-1);
    return ans;
}
 void counting(int n){
    // base case
    if(n==0) return;
    // processing
   
    counting(n-1);
    cout<<n<<" ";
    return;
 }

 int power(int n){
    // base case
    if(n == 0){
        return 1;
    }
    int ans = 2*power(n-1);
    return ans;
 }

 int fabonacci(int n){
    if(n ==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int ans = fabonacci(n-1) + fabonacci(n-2);
    return ans;
 }

 int sum(int n){
    if(n==1){
        return 1;
    }
    int ans = n +sum(n-1);
    return ans;
 }
 void PrintDigit(int n ,vector<int> &ans){
    if(n==0)return;
    PrintDigit(n/10 , ans);
    
    ans.push_back(n%10);
 }

 bool shorted1(int arr[],int size,int index){
       if(index >=size) return true;

       if(arr[index] >= arr[index-1]){
         shorted1(arr, size, index+1);
       }
      else{
         return false;
      }
 }

   void subsequences(string str, string output, int index){
      // base case
      if(index >= str.length()){
         cout<<"->"<<output<<endl;
         return;
      }
       char ch =str[index];
       //exclude
       subsequences(str,output,index+1);
       //include
       output.push_back(ch);
       subsequences(str, output, index+1);
   }

   void LastOccur(string&s, char x, int i , int &ans){
      // base case
      if(i <=0) return;
      // one case
      if(s[i] == x){
         ans = i;
         return;
      }
      // recursion call
      LastOccur(s,x,i-1,ans);
   }

  void reverses(string&s, int l, int r){
   if(l>=r){
      return;
   }
     swap(s[l],s[r]);
     reverses(s, l+1, r-1);
     
  }
//   int rec(int num){
//    return (num) ? num + rec(num/10):0;
//   }

//   int g(int x){
//    if(x<2)return 2;
//    else { 
//       return (f(x-1) + g(x/2));
//    }
//   }
  
//   int f(int x){
//    if(x<1) return 1;
//    else{
//        return (f(x-1)+g(x));
//    }
//   }
  
 bool checkpalindrome(string&s, int start, int end){
   // base case
   if(start >=end){
      return true;
   }

   if(s[start] != s[end]){
      return false;
   }
   return checkpalindrome(s, start+1, end-1);
 }
//  void printSubarray(int arr[], int size){
//     for(int i =0; i<size;i++){
//       int j =i;
//       while(j<size){
//         for(int k =i; k<=j; k++){
//          cout<<arr[k]<<" ";
//         }
//         cout<<endl;
//         j++;
//       }
//       cout<<endl;
//     }   
//  }
void printSubArray(vector<int>&arr, int start, int end){
   //  base case
   if(end == arr.size()){
      return;
   }
   // one case solution 
       for(int i =start; i<=end; i++){
         cout<<arr[i]<<" ";
       }
       cout<<endl;
   // recursion
   printSubArray(arr, start, end+1);
}

void printarray(vector<int>&arr){
  for(int start =0; start<arr.size(); start++){
   int end = start;
   printSubArray(arr, start, end);
  }
}

void removeOccurrences(string&s, string part){
   int found = s.find(part);
  if(s.find(part) != string::npos) {
      string s1 = s.substr(0 , found);
      string s2 = s.substr(found+part.size(), s.length());
      s = s1+s2;
      // re
      removeOccurrences(s,part);
  } 
  else{
    return;
  }
}
int main(){
  string s = "daabcbaabcbc", part = "abc";
  removeOccurrences(s,part);
  cout<<s;
}
 
