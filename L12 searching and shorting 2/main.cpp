#include <iostream>
#include <vector>
using namespace std;

// int FindPivot (vector<int>arr){
//     int n = arr.size();
//     int s =0;
//     int e = n-1;
//     int mid = s + (e-s)/2;
//     while(s <=e){
//       if(s==e)
//       return s;

//       else if(arr[mid] < arr[mid - 1])
//       return mid -1 ;
      
//       else if(arr[mid] > arr[mid + 1])
//       return mid ;
      
//       else if(arr[mid] < arr[s])
//       e = mid -1 ;
      
//       else
//       s = mid +1;
      
//       mid = s + (e-s)/2;
//     }
//     return -1;
// }
// int BinarySearch (vector <int> arr, int s , int e, int target){
//     int mid = s + (e-s)/2;
//     while(s <= e){
//     if(arr[mid] == target){
//         return mid ;
//     }
//     else if(arr[mid] > target){
//         e = mid - 1;
//     }
//     else{
//         s = mid +1;
//     }
//     mid = s + (e-s)/2;
//     }
//     return -1;
// }
// int main(){
//     vector<int>arr= {12,14,16,2,4,6,8,10};
//     int pivotIndex = FindPivot(arr);
//     if(pivotIndex == -1){
//         cout<<"kuch galat hai" << endl;
//     }
//     else{
//         cout<<"pivot Index : "<<pivotIndex << endl;
//         cout<<"pivot value : "<<arr[pivotIndex] << endl;
//     }
//      int target =6;
//      int ans = 0;
//      if (target >= arr[0] && target <= arr[pivotIndex]){
//         ans = BinarySearch (arr , 0 , pivotIndex , target);
//      }
//      else{
//         ans = BinarySearch (arr , pivotIndex+1 , arr.size()-1 , target);
//      }
//      cout<< "Target Searched Index : " << ans << endl;
//     return 0;
// }

// int FindSqrt(int n ){
//     // int target = n;
//      int s = 0;
//      int e = n;
//     int mid = s + (e-s)/2;
//     int temp = -1;
//     while (s <= e){
       
//         if(mid*mid == n){
//             return mid;
//         }
//         else if (mid*mid > n){
//             e = mid -1 ;
//         }
//         else{
//             temp = mid ;
//             s = mid +1 ;
//         }
//         mid = s + (e-s)/2;

//     }
//     return temp;
// }


// int main (){
//     int n ;
//     cin >>n;
//     int ans =  FindSqrt(n);
// cout << " ANS IS : " << ans <<endl;

// int Precision;
// cout<< "enter the no. of floating digits in precision." << endl;
// cin >> Precision;
// double step = 0.1;
// double FinalAns = ans;
// for(int i =0; i <Precision ; i++){
//     for(double j = FinalAns ; j*j < n ; j = j+step){
//         FinalAns = j;
//     }
//     step = step/10;
// }
// cout << "final ans is : " << FinalAns << endl;
// return 0;
// }

bool Binarysearch (int arr[][4] , int rows, int cols, int target){
    int s = 0;
    int e = rows*cols -1;
    int mid = s + (e-s)/2;
   
    while(s <= e){
         int rowIndex = mid/cols;
        int colIndex = mid%cols;
        if( arr[rowIndex][colIndex] == target){
            cout << "Found at : "<< rowIndex <<" " << colIndex <<endl;
            return true;
        }
        if( arr[rowIndex][colIndex] < target){
            s = mid + 1;
        }
        else{
            e = mid -1;
        }
        mid = s +(e-s)/2;
    }
    return false;
}

int main(){
  int arr[5][4] ={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
  int rows = 5;
  int cols = 4;
  int target = 6;
  bool ans = Binarysearch (arr, rows, cols , target);
  if(ans){
    cout<< "found" << endl;
  }
  else{
    cout << "not found " << endl;
  }
    return 0;
}