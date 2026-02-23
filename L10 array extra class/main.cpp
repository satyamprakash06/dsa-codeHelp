#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;



// Q.1 shift negative one side of the array

// void shiftnegoneside( int arr[], int n){
//    int j=0;
//    for (int index =0; index < n; index++){
//        if(arr[index] < 0){
//         swap (arr[index], arr[j]);
//         j++;
//        }
//    }
// }

// int main(){
//     int arr[] = {-7, 12, 23, -10, 40, -11, 60};
//     int n = 7;
//     shiftnegoneside( arr, n);
//     cout<< "printing the array :" << endl;
//     for(int i=0; i<n; i++){
//         cout<< arr[i] << " ";
//     }

//     return 0;
// }



// leet code question
// Q.2 short zeros ones and  twoes \


// void SortColors(vector <int>nums){
//     int n = nums.size();
//     int index =0;
//     int left =0;
//     int right = n-1;
//     while(index <= right){
//         if(nums[index] == 0){
//             swap (nums[index], nums[left]);
//             left++;
//             index++;
//         }
//         else if(nums[index] == 2){
//              swap(nums[index], nums[right]);
//              right--;
//             //  here index++ nhi hoga becz swiped elements
//             // kya hai we dont know
//         }
//         else
//         {
//            index++;
//         }
//     }
//       cout<<"after shorting the array:" << endl;
//  for (int i=0; i< n; i++){
//         cout << nums[i] <<" ";
//     } 

// }
// int main(){
//     vector <int>nums = {0,1,1,2,0,2,1,2,1,0,1,2};
//     SortColors (nums);
// }



// // leetcode problems
// // Q.3 shift elements in the right direction by k

// void rotate(vector<int>nums , int k){
//     int n = nums.size();
//     vector<int> ans(n);
//     for(int index =0; index<n; index++){
//      int newIndex = (index+k)%n;
//       ans[newIndex] = nums[index];
//     }
//     nums = ans;
//     for(int j =0; j<n; j++){
//         cout<< nums[j] <<" ";
//     }
// }
// int main (){
//     vector <int>nums = {10,20,30,40,50,60};
//     int k = 2;
//     rotate(nums, k);
// }


// leetcode question
// Q.4 missing number  
// the range must me starting from 0 -> [0, n]

int MissingNumbers(vector<int>nums){
    int sum =0;
    int n = nums.size();
    for(int index =0; index <n; index++){
        sum = sum + nums[index];
    }
     cout<< "sum : " << sum << endl;
    int totalsum = ((n)*(n+1))/2;
    int ans = totalsum - sum;
    cout<< " TotalSum :"<<totalsum <<endl;
        return ans;
}

int main(){
    vector<int> nums ={0,1,2,3,4,6,7,8,9};
    int finalans = MissingNumbers(nums);
     cout<< " missing numbers : "<< finalans << endl;
}