#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;


void merge(int arr[], int s , int e){
     int mid = s + (e-s)/2;
    // find length of two divied array 
      int lenLeft = mid-s+1;
      int lenRight = e-mid;
    //  create two dynamic array
      int *left = new int[lenLeft];
      int *right = new int[lenRight];

    //   copy the element from original array to divided array
    int k =s;
    for(int i =0; i<lenLeft; i++){
        left[i] = arr[k];
        k++;
    }
    k = mid+1;
    for(int i =0; i<lenRight; i++){
        right[i] = arr[k];
        k++;
    }

    // start merging the array
    int leftIndex = 0;
    int rightIndex = 0;
    int mainArrayIndex = s;
    while(leftIndex < lenLeft && rightIndex < lenRight){
        if(left[leftIndex] < right[rightIndex]){
            arr[mainArrayIndex] = left[leftIndex];
            mainArrayIndex++;
            leftIndex++;
        }
        else{
            arr[mainArrayIndex] = right[rightIndex];
            mainArrayIndex++;
            rightIndex++;
        }
    }
    // if right array is exhousted but left array didn't;
    while(leftIndex < lenLeft){
        arr[mainArrayIndex] = left[leftIndex];
         mainArrayIndex++;
         leftIndex++;
    }
    // if right array is exhousted but left array didn't;
    while(rightIndex < lenRight){
        arr[mainArrayIndex] = right[rightIndex];
         mainArrayIndex++;
         rightIndex++;
    }
    delete[] left;
    delete[] right;



}

void MergeSort(int arr[], int s, int e){
    if(s>=e) return;
    // divide the array in two parts
    int mid = s+(e-s)/2;
    // recursion call for two array,
    MergeSort(arr, s, mid);
    MergeSort(arr, mid+1, e);

    // merge the diveide arrays
    merge(arr, s, e);
}

// int main(){
//     int arr[] {3,5,4,1,2,8,7,6};
//     int size = sizeof(arr)/sizeof(int);
//     int s =0;
//     int e = size-1;
//     cout<<"Before Merge Sort: ";
//     for(int i=0; i<size; i++){
//       cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//      MergeSort(arr, s, e);
//      cout<<"After Merge Sort: ";
//     for(int i=0; i<size; i++){
//       cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }


   bool isSafe(int maze[][4], int newx, int newy, int row, int col, vector<vector<bool>>&visited){
       if(newx >= 0 && newx < row && newy>=0 && newy <col  && visited[newx][newy] == false  && maze[newx][newy] == 1){
        return true;
       }
       else{
        return false;
       }
   }



 void printAllPath(int maze[4][4], int row, int col, int srcx, int srcy, string &output,vector<vector <bool> >&visited){
    if(srcx == row-1 && srcy==col-1){
        cout<<output<<endl;
        return;
    }
    //  UP
    int newx = srcx-1;
    int newy = srcy;

    // 1 case main solve krung
    if(isSafe(maze, newx, newy,row,col, visited)){
        // mark visited
        visited[newx][newy] = true;
        output.push_back('U');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        visited[newx][newy] = false;
        output.pop_back();
    }
    // right
     newx = srcx;
     newy = srcy+1;
      if(isSafe(maze, newx, newy,row, col, visited)){
        // mark visited
        visited[newx][newy] = true;
        output.push_back('R');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        visited[newx][newy] = false;
        output.pop_back();
    }
    // down
    newx = srcx+1;
    newy = srcy;
     if(isSafe(maze, newx, newy,row , col, visited)){
        // mark visited
        visited[newx][newy] = true;
        output.push_back('D');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        visited[newx][newy] = false;
        output.pop_back();
    }
    // left
    newx = srcx;
    newy = srcy-1;
     if(isSafe(maze, newx, newy,row, col, visited)){
        // mark visited
        visited[newx][newy] = true;
        output.push_back('L');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        visited[newx][newy] = false;
        output.pop_back();
    }

 }

// int main(){
//       int maze[][4] ={{1,0,0,0},
//                       {1,1,0,0},
//                       {1,1,1,0},
//                       {1,1,1,1}};
//       int row= 4;
//       int col= 4;
//       string output = "";
//       int srcx = 0;
//       int srcy = 0;

//     //   created visited 2D array
//      vector<vector <bool> >visited(row, vector<bool>(col, false));

//      if(maze[0][0] == 0){
//         cout<<"no path exist"<<endl;
//      }
//      else{
//         visited[srcx][srcy] = true;
//         printAllPath(maze,row, col, srcx, srcy, output, visited);
//         return 0;
//      }

// }
    int findMaxsum(int arr[], int size, int i){
        if(i>=size){
          return 0;
        }

        //  1 case
        int maxi = INT_MIN;
        int ans1 = arr[i] + findMaxsum(arr, size, i+2);
        int ans2 =  findMaxsum(arr, size, i+1);
        return max(ans1, ans2); 
    }


int main(){
    int arr[] = {2,4,1,6,8,5,9};
    int size = sizeof(arr)/sizeof(int);
    int index = 0;

    cout<<findMaxsum(arr, size, index)<<endl;
    return 0;

}