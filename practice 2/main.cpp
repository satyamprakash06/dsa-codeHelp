#include <iostream>
#include <limits.h>
#include <vector>
#include <string.h>
using namespace std;

// int FindMinimum(int arr[], int size){
//     int min = INT_MAX ;
//     for(int i =0; i<size; i++){
//         if(arr[i] < min){
//             min = arr[i];
//         }
//     }
//     return min;
// }

// int main(){
//     int arr[] = {10,8,31,40,30,16,51};
//     int size = 7;
//     int ans = FindMinimum(arr, size);
//     cout << "the minimum no in an array: " << ans << endl;
//     return 0;
// }

// void ReverseArray(int arr[], int size){
//     int left = 0;
//     int right = size-1;
//     while(left <= right){
//         if(left == right){
//             cout<< arr[left];
//         }
//         else{
//        cout << arr[left] <<" " << arr[right] << " " ; }
//         left++;
//         right--;
//     }
//     // cout<< "reversed array: " ;
//     // for(int i =0; i<size ; i++){
//     //     cout << arr[i] <<" ";
//     // }
// }

// int main (){
//     int arr[] = {10,20,30,40,50,60, 70};
//     int size = 7;
//     ReverseArray(arr, size);
// }

// int UniqueElmnt(int arr[], int size){
//     int element = 0;
//     for(int i =0; i < size ; i++){
//         element = element ^ arr[i];
//     }
//     return element;
// } 

// int main (){
//     int arr[] = {2,10,9 ,13,10,2,15,13,15};
//     int size = 9;
//     int ans = UniqueElmnt (arr, size);
//     cout << "unique element: " << ans << endl;
// }


// void SortZeroOne(int arr[], int size){
//     int zerocount = 0;
//     int onecount = 0;
//     for(int i =0; i<size; i++){
//         if(arr[i] == 0){
//             zerocount++;
//         }
//         else{
//             onecount++;
//         }
//     }
//         int index =0;
//         while(zerocount--){
//             arr[index] = 0;
//             index++;
//         }
//         while(onecount--){
//             arr[index] = 1;
//             index++;
//         }
//     for (int i =0 ; i< size ; i++){
//         cout << arr[i] << " ";
//     }
// }


// int main(){
//     int arr[] = {0,1,0,1,1,0,0,0,0};
//     int size = 9;
//     SortZeroOne(arr, size);
// }
// void RotatedArr(int arr[],int size){
//     int temp = arr[size - 1];
//     for(int i = size -1; i>=1; i--){
//         arr[i] = arr[i-1];
//     }
//     arr[0] = temp;
//     for(int i=0; i<size; i++){
//         cout<< arr[i] <<" ";
//     }
// }

// int main(){
//     int arr[] = {10,20,30,40,50,60};
//     int size =6;
//     RotatedArr(arr, size);
// }



// bool PrintArray (int arr[][3] , int row , int col, int target){
//     for(int i=0; i<row; i++){
//         for(int j = 0; j< col; j++){
//             // cout<<arr[i][j] <<" ";
//             if(arr[i][j] == target){
//                 return true ;
//             }
//         } 
//     }
//     return false; 
// }

// void Colwise(int arr[][3], int row, int col){
//     for(int j = 0 ; j< col; j++){
//         for(int i =0; i<row ; i++){
//             cout<< arr[i][j] << " ";
//         }
//         cout<< endl;
//     }
// }

// int main(){
//     int arr[][3] = {{1,2,3},
//                     {4,5,6},
//                     {7,80,9}};
//     int row = 3;
//     int col = 3;
//     int target = 0;
//     bool ans =  PrintArray(arr, row, col, target);
//     // Colwise(arr, row, col);
//      if (ans = true){
//         cout<< "tagtet found"<< endl;
//      }
//      else{
//         cout<< " target not found " << endl;
//      }


//     // int crr[3][3];
//     // int r =3;
//     // int c = 3;

//     // for(int i = 0; i< r ; i++){
//     //     for(int j =0; j< c ; j++){
//     //         cin >> crr[i][j];
//     //     }
//     // }
    
//     // for(int i = 0; i< r ; i++){
//     //     for(int j =0; j< c ; j++){
//     //         cout << crr[i][j] <<" ";
//     //     }
//     //     cout<< endl;
//     // }
// }

// int FindMax(int arr[][3], int row, int col){
//     int maxans = INT_MIN ;
//     for(int i =0; i< row; i++){
//         for(int j =0; j< col; j++){
//             if(arr[i][j] > maxans){
//                 maxans = arr[i][j];
//             }
//         }
//     }
//     return maxans;
// }

//  void RowSum(int arr[][3], int row, int col){
//     for(int j =0; j< col; j++){
//         int sum = 0;
//         for(int i =0; i< row; i++){
//           sum = sum + arr[i][j] ;
//         }
//  DigonalSum(arr, row, col);


//     int arr[2];
//     0[arr] =0;
//     cout<< 0[arr] ;
// }       cout<< sum << endl;
//     }
//  }

//  void DigonalSum(int arr[][3], int row, int col){
//      int sum =0;
//      for(int i = 0; i< row ; i++){
//         sum = sum + arr[i][i];
//      }
//      cout<< sum << endl;
//  }
// int main(){
// //    int arr[][3] = {{10,23,6},{2,4,7},{76,23,5},};
// //    int row = 3;
// //    int col= 3;

// //    int ans = FindMax(arr, row, col);
// //    cout << ans << endl;
//     //  RowSum(arr, row, col);
//     // 


// int missing( int n ){
//     int s = 0;
//     int e = n-1;
//     int ans = -1;
//     int mid = s + (e-s)/2;
//     while (s <= e){
//         if(mid*mid == n) return mid;
//          if(mid*mid > n) e= mid -1;
//          else{
//             ans = mid;
//             s = mid + 1;
//          }
//        mid = s + (e-s)/2;  
//     }  
//      return ans;
//     }
   
// int main (){
//     int arr[] = {12,14,16,18,2,4,6,8,10};
//     int n = 25;

//     int ans = missing(n);
//     if(ans == -1){
//         cout << "not found"<< endl;
//     }
//     else cout  << ans<< endl;
//      cout<< "inter the no of precision : " << endl;
//     int m;
//     cin >>m;
//     double step = 0.1;
//     double finalans = ans;
   
//       for(int i =0; i< m ; i++){
//         for(double j = finalans ; j*j <=n ; j=j+step ){
//             finalans = j;
//         }
//         step = step/10;
//       }
//       cout<< "final answer : " << finalans << endl;
// return 0;
// }

// 

// int BinaryDivison(int divident , int divisor){
//     int strt = 0;
//     int end = divident -1 ;
//     int mid = strt + (end-strt)/2;
//     int ans = -1;
//     while ( strt <= end){
//         if(divisor* mid == divident) return mid ;
//         if(divisor*mid < divident ){
//             ans= mid;
//             strt = mid +1;
//         }
//         else end = mid - 1;
//         mid = strt + (end-strt)/2;
//     }
//     return ans;
// }


// int main (){
//     int divident = -35;
//     int divisor = 5;

//     int ans = BinaryDivison(abs(divident) , abs(divisor));
//     if(divisor < 0 && divident > 0 || divisor > 0, divident < 0 ) ans = 0 - ans;
//     cout<< " final ans is : "<< ans << endl;
// }

// 



// int search(vector<int>&nums , int target) {
// 		int l = 0, r = nums.size() - 1;
// 		while(l <= r){
// 			int mid = l + (r-l)/2;
// 			if(nums[mid] == target) return mid;
// 			else if(nums[l]>=nums[mid]){
// 				if(nums[l]<=target && target<nums[mid]) r = mid-1;
// 				else l = mid+1;
// 			}
// 			else{
// 				if(nums[mid]<target && target<=nums[r]) l = mid+1;
// 				else r = mid-1;
// 			}
// 		}
// 		return -1; // No need to debug this line.
// 	}

//     int main(){
//         vector<int>nums = {1,2,3,4,5,6,7,8,9};
//         int target = 6;
//         search(nums , target);
//     }

//      int DigonalSum(int arr[][4] , int row  , int col){
// 		int sum =0;
// 		for(int i =0 ; i < row ; ++i){
// 			sum += arr[i][i];
// 		}
//         return sum ;
// 	 }

// 	 int ReverseSum(int arr[][4] , int row ,  int col){
// 		int sum = 0;
// 		int r = 0;
// 		int c = col-1;
// 		while(r< row){
// 			sum +=arr[r][c];
// 			r++;
// 			c--;
// 		}
// 		return sum;
// 	 }

//    int main (){
//      int arr[][4] = {{1,2,3,4},{5,6,7,8},{9,10,12,13},{14,15,16,17}};
//      for(int i =0; i< 4; ++i ){
// 		for(int j =0; j< 4; j++){
// 			cout << arr[i][j] << " " ;
// 		}
// 		cout << endl;
// 	 }
// 		int ans = DigonalSum(arr , 4 , 4);
// 		cout << "diganol sum : " << ans << endl;
	 
//      int final = ReverseSum(arr , 4 , 4);
// 		cout << "Reverse diganol sum : " << final << endl;

//    }


//    class Solution {
// public:
//     void rotate(vector<vector<int>>& matrix) {
//         int n = matrix.size();
//         for(int i =0; i<n; i++){
//             for(int j =i+1; j < n ; j++){
//                swap(matrix[i][j] , matrix[j][i]);
//             }
            
//         }
//         for(int i =0 ; i<n; i++){
//         reverse(matrix[i].begin() , matrix[i].end());
//         }
        
//     }
// };

// bool CheckPalindrom(char ch[] , int n){
//    int i = 0;
//    int j = n-1;
//    while( i < j){ 
// 	if(ch[i] == ch[j]){
// 		i++;
// 		j--;
// 	}
// 	else{
// 		return false;
// 	}
//     }
// 	return true;
// }
// int main(){
// 	char ch[100];
// 	cin.getline(ch , 100);
// 	int n = strlen(ch);
//   bool flag = CheckPalindrom(ch , n);
// 	if(flag){
//       cout << "yes" << endl;
// 	}
// 	else{
// 		cout<< "no" << endl;
// 	}

// }


int main(){
	string str1 ="satyam is a good boy";
	string str2 ="satyam";
	// getline(cin , str);
	string ans = " ";
	
   cout << str1.substr(7, 2) << endl; 
}