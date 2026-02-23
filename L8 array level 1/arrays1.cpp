#include <iostream>
#include <limits.h>
using namespace std;

// int main()
// {
    // array creation
    // int arr[101];
    // char ch[102];
    // bool flags[223];
    // long num[900];
    // short snum[100];

    // cout<<"array created successfully "<<endl;
    // int a = 10;
    // int arr[100];

    // cout<<"address of a : "<< &a <<endl;
    // cout<<"base address of arr :" << &arr <<endl;
    // cout<<"base address of arr : "<< arr <<endl;
   
    //  cout<<"size of a : "<< sizeof(a) <<endl;
    //  cout<<"size of arr : " << sizeof(arr) << endl; 

//     return 0;
// }




// {
//     //  array initilasation
//   int arr[] = {2,3,4,5,6};
  
//   int brr[5] = {4,5,3,4,7};

//   int crr[5] = {2,4};
// //   error
// //   int drr[2] = {3,4,5,6,7};


// index in array

// int arr[5] = {3,5,8,9,12};
// cout<< arr[0]<< endl;
// cout<< arr[1]<< endl;
// cout<< arr[2]<< endl;
// cout<< arr[3]<< endl;
// cout<< arr[4]<< endl;

// int n= 5;
// for(int i =0; i<n; i++){
//     cout<< arr[i] <<" ";
// }

// taking input in array
// int arr[5];
// int n =5;
// for ( int i =0; i<n; i++){
//     cout<< "enter the value of array "<< i <<": "; 
//     cin>> arr[i];
//     cout<< endl;
// }
// // printing the array 
// for(int i=0; i<n; i++){
//     cout<< arr[i]<<" ";
// }




// problem statement
// int arr[10];
// int n = 10;

// // take input
// for(int i =0; i<n; i++){
//     cin>> arr[i] ;
// }
// cout<<"printing the input array"<<endl;
// for(int i =0; i<n; i++){
//     cout<< arr[i] <<" ";
// }
// cout<< endl;

// // double up the input
// cout<<"printing after the doubling the array"<< endl;
// for( int i=0; i<n; i++){
//     arr[i] = 2 * arr[i];
//     cout<< arr[i]<< " ";
//  }
//     return 0;
// }



// linear search in array
// {
//     int arr[5] = {2,4,6,8,10};
//     int target = 19;
//     bool flag = 0;
//     // 0 -> target not foung 1-> target found

//     int n = 5;
//     for( int i = 0; i<n; i++){
//        if(arr[i] == target){
//         flag = 1;
//         break;
//        }
//     }
//     if (flag ==1){
//         cout<< "target found" <<endl;
//     }
//     else{
//         cout<< " traget not found" << endl;
//     }
// }









// array and function

// void printArray(int arr[], int size){
//     for(int i=0; i<size; i++){
//       cout<< arr[i] << " ";
//     }
//     cout<< endl;
// }

// int main(){
// int arr[5] = {2,4,6,8,10};
// int size = 5;
// // function call
// printArray(arr,size);
// }



// // linear search
// bool linearSearch (int arr[], int size, int target){
//     for(int i =0; i<size; i++){
//         if(arr[i] == target){
//             return true;
//         }
//     }
//     return false;
// }

// int main(){
//    int arr[5]={2,4,6,8,10};
//    int size = 5;
//    int target = 10;

//    bool ans = linearSearch(arr, size, target);
//    if(ans ==1){
//     cout<< " target found"<< endl;
//    }
//    else{
//     cout<< " target not found"<< endl;
//    }

// }



// count zero and one in an array

// void CountZerOne(int arr[], int size){
//  int Zerocount = 0;
//  int Onecount = 0;

//     for(int i=0; i<size; i++){
//         if(arr[i]==0){
//             Zerocount++;
//         }
//         if(arr[i]==1){
//             Onecount++;
//         }
//     }
//     cout<<"zero count : "<< Zerocount<<endl;
//     cout<<"one count :" << Onecount <<endl;
//     }
// int main()
// {
//     int arr[16] ={0,1,0,1,0,1,0,1,0,1,1,1,0,1,1,1};
//     int size = 16;
//     CountZerOne(arr, size);
// }



//  int findmininArray (int arr[], int size){
//     int minAns = INT_MAX;
//     for(int i=0; i<size; i++){
//         if(arr[i]< minAns){ 
//             minAns = arr[i];
//         }
//     }
//     return minAns;
//  }
//  int main()
//  {
//     int arr[8]= {23,3,5,6,7,8,667,22};
//     int size = 8;
//     int answer = findmininArray(arr, size);
//     cout<<" minimum no in an array : "<<answer<<endl;
//  }



void reverseArray (int arr[], int size){
    int left = 0;
    int right = size - 1;
    while(left <= right){
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
    // printing the reverse array
    for(int i =0; i<size; i++){
        cout<< arr[i] <<" ";
    }
}

int main(){
    int arr[6] ={10,20,30,40,50,60};
    int size = 6;
    reverseArray(arr, size);
}