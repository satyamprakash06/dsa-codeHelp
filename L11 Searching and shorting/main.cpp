#include <iostream>
#include <vector>
using namespace std ;


// int BinarySearch(int arr[], int n, int target){
//     int start =0;
//     int end = n-1;
//     int mid =(start + end)/2;
//     while(start <=end){
//         if(arr[mid] == target){
//             return mid;
//         }
//         else if(target > arr[mid]){
//             start = mid +1 ;
//         }
//         else if (target < arr[mid]){
//             end = mid -1 ;
//         }
//         // dont forget this 
//         mid = (start + end)/2;
//     }
//     // it means no element has found
//     return -1;
// }
// int main(){
   
//    int arr[] ={10,20,30,40,50,60,70,80,90};
//    int n = 9;
//    int target = 80;

//    int ansIndex = BinarySearch(arr, n, target);

//    if(ansIndex == -1){
//     cout<< "element not found " <<endl;
//    }
//    else{
//     cout<< "element found at index : " << ansIndex << endl;
//    }
  
//     return 0;
// }




// int FindFirstOccurance(int arr[], int n, int target){
//     int start =0;
//     int end = n-1;
//     int ans = -1;
//     int mid =(start + end)/2;
//     while(start <=end){
//         if(arr[mid] == target){
//             ans = mid ;    // ans stored 
//             end = mid -1;
//         }
//         else if(target > arr[mid]){
//             start = mid +1 ;
//         }
//         else if (target < arr[mid]){
//             end = mid -1 ;
//         }
//         // dont forget this 
//         mid = (start + end)/2;
//     }
//     // it means no element has found
//     return ans;
// }

// int main(){
   
//    int arr[] ={10,20,30,30,30,30,70,80,90};
//    int n = 9;
//    int target = 30;

//    int ansIndex = FindFirstOccurance(arr, n, target);

//    if(ansIndex == -1){
//     cout<< "element not found " <<endl;
//    }
//    else{
//     cout<< "element found at index : " << ansIndex << endl;
//    }
//     return 0;
// }




// int FindLasttOccurance(int arr[], int n, int target){
//     int start =0;
//     int end = n-1;
//     int ans = -1;
//     int mid =start +(end-start)/2;
//     while(start <=end){
//         if(arr[mid] == target){
//             ans = mid ;    // ans stored 
//             start = mid + 1;
//         }
//         else if(target > arr[mid]){
//             start = mid +1 ;
//         }
//         else if (target < arr[mid]){
//             end = mid -1 ;
//         }
//         // dont forget this 
//         mid =start +(end-start)/2;
//     }
//     // it means no element has found
//     return ans;
// }
// int main(){
//    int arr[] ={10,20,30,30,30,30,30,80,90};
//    int n = 9;
//    int target = 30;

//    int ansIndex = FindLasttOccurance(arr, n, target);

//    if(ansIndex == -1){
//     cout<< "element not found " <<endl;
//    }
//    else{
//     cout<< "element found at index : " << ansIndex << endl;
//    }
//     return 0;
// }



// int FindMissingElement (int arr [] , int n) {
//     int s= 0;
//     int e = n-1;
//     int mid = s + (e-s)/2 ;
//     int ans = -1;

//      while ( s <= e){
//         int diff = arr[mid] - mid ;
//         if(diff ==1){
//             s = mid +1;
//         }
//         else{
//             ans = mid;
//             e = mid -1;
//         }
//         mid = s + (e-s)/2;
//      }
//      if ( ans +1 ==0){
//         return n+1 ;
//      }
//      return ans+1;
// }

// int main(){
//     int arr[] = {1,2,3,4,6,7,8,9};
//     int n = 8;

//      cout<< "missing Element is : "<< FindMissingElement (arr, n) << endl;
// }



int PeakMountain (vector<int> &arr) {
   int n = arr.size();
   int s =0;
   int e = n -1;
   int mid = s + (e-s)/2;

   while (s < e){
    if (arr[mid] < arr[mid +1]){
        // a line me hai so right exict krega
        s = mid +1;
    }
    else {
        // ye b me ya peak pe hoga
        e = mid;
    }
    mid = s + (e-s)/2;
   }
   return s;
}

int main(){
    vector <int> arr = {10,20,30,80,70,60,50,40};
    cout << "peak index in mountain array : " << PeakMountain(arr) <<endl;


}
