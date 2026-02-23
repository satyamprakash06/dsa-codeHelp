#include <iostream>
#include <vector>
using namespace std;


// int Binarydivison (int divisor ,int dividend){
//     int s =0;
//     int e = dividend ;
//     int mid = s + (s-e)/2;
//     int ans = -1;
    
//      while(s <= e){
//         if (mid*divisor == dividend){
//             return mid ;
//         }
//         if (mid*divisor < dividend){
//             ans = mid ;
//             s = mid +1;
//         }
//         else{
//             e = mid -1 ;
//         }
//         mid = s + (e-s)/2 ;
//      }
//      return ans ;
// }

// int main(){
//     int divisor = -5;
//     int dividend = 35;

//     int ans = Binarydivison (abs(divisor) , abs(dividend));
     
//      if((divisor > 0 && dividend < 0) || (divisor < 0 && dividend > 0)){
//         ans = 0-ans;
//      }


//     cout << "Final ans is : " << ans << endl; 
//     return 0;
// }




int NearlySortedArr(int arr[], int n , int target){
    int s = 0;
    int e = n-1;
    int mid = s +(e-s)/2;
    while(s<=e){
        if((mid-1 >=0) && arr[mid-1] == target)
        return mid-1;
        if(arr[mid] == target)
        return mid;
        if((mid+1 < n) && arr[mid+1] == target)
        return mid+1;
        if(arr[mid] > target)
        e = mid-2;
        else
        s = mid+2;

        mid = s + (e-s)/2;
    }
    return -1;
    
}

int main(){
int arr[] = {20,10,30,50,40,70,60};
int n = 7;
int target = 20;
int ans = NearlySortedArr (arr , n, target);
if (ans == -1){
    cout << "not found " << endl;
}
else{
    cout<< "found at : "<< ans << endl;
}
return 0;
}