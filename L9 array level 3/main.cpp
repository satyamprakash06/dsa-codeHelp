#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

// void printarray(int arr[][4], int row, int col){
//     for(int i =0; i<row; i++){
//         for(int j=0; j<col; j++){
//             cout<< arr[i][j] <<" ";
//         }
//         cout<< endl;
//     }
// }

// void colwiseprint(int brr[][4], int row, int col){
//     for(int j =0; j<col; j++){
//         for(int i=0; i<row; i++){
//             cout<< brr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }


// int main(){

// // creation of 2d array
// // int arr[3][3];

// // inillise
// int arr[3][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
// int brr[][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
//  int row = 3;
//  int col = 4;
//   printarray(arr, row, col);

//   colwiseprint(brr, row, col);

// //   input of the element in the 2d array

//  int crr[3][3];
//  int row1 =3;
//  int col1 =3;

//   for(int i=0; i<row1 ; i++){
//     for(int j=0; j< col1; j++){
//         cout<< "enter the value for row inder :" << i <<"column index :" << j << endl;
//         cin >> crr[i][j];
//     }
//   } 

//   for (int i=0; i< row1 ; i++){
//     for (int j=0; j<col1 ; j++){
//         cout<< crr[i][j] <<" ";
//     }
//     cout<< endl;
//   }


//     return 0;
// }


// // searching 
// bool findelement(int arr[][4], int row, int col, int target){
//     for(int i=0; i<row; i++){
//         for( int j=0; j<col; j++){
//             if(arr[i][j] == target){
//                 return true;
//             }
//         }
//     }
//     return false;
// }

// int main(){

// int arr[3][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
//  int row =3;
//  int col =4;
//  int target = 120;

//  cout<< "found or not: "<< findelement(arr, row, col, target)<< endl;
// }



// finding maximu and minimum no in an array

//  int findmax(int arr[][4], int row, int col){
//     int maxans = INT_MIN;
//     for(int i=0; i<row; i++){
//         for(int j=0; j<col; j++){
//            if( arr[i][j] > maxans){
//             maxans = arr[i][j];
//            }
//         }
//     }
//      return maxans;
//  }
// int main(){

// int arr[3][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
//  int row =3;
//  int col =4;

//   int finalAns = findmax(arr, row, col);
//   cout<<" maximum no is : "<< finalAns << endl;
// }



//  int findmin(int arr[][4], int row, int col){
//     int minans = arr[0][0];
//     for(int i=0; i<row; i++){
//         for(int j=0; j<col; j++){
//            if( arr[i][j] < minans){
//             minans = arr[i][j];
//            }
//         }
//     }
//      return minans;
//  }
// int main(){

// int arr[3][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
//  int row =3;
//  int col =4;

//   int finalAns = findmin(arr, row, col);
//   cout<<" minimum no is : "<< finalAns << endl;
// }



// finding the sum with row wise in 2d array

// void sumofrows (int arr[][4], int row, int col){
   
//     for(int i=0; i<row; i++){
//          int sum = 0;
//         for(int j=0; j<col; j++){
//             sum = sum + arr[i][j];
//         }
//        cout << sum << endl;
//     }
     
// }



// void sumofcol (int arr[][4], int row, int col){
   
//     for(int i=0; i<col; i++){
//          int sum = 0;
//         for(int j =0; j< row ; j++ ){
//             sum = sum + arr[j][i];
//         }
//        cout << sum <<" ";
//     }
     
// }

// int main(){

// int arr[3][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40}
//              };
//  int row =3;
//  int col =4;
//    sumofcol (arr, row, col);
// }



// sum of digonal elements of 2d arrays

// void sumofdigo (int arr[][4], int row, int col){
//        int sum = 0;
//     for(int i=0; i<row; i++){
//      sum = sum + arr[i][i];
      
//     }  
//     cout << sum << endl;
     
// }

// int main(){

// int arr[4][4] = {
//              {1,2,3,4},
//              {5,6,7,8},
//              {10,20,30,40},
//              {50,60,70,80}
//              };
//  int row =4;
//  int col =4;
//    sumofdigo (arr, row, col);
// }



// transpose of the 2d array

// void printarray (int arr[][4], int row, int col){
//  for (int i=0 ; i<row; i++){
//     for( int j=0; j<col ; j++){
//         cout << arr[i][j] <<" ";
//     }
//     cout << endl;
//  }
// }
// void transpose (int arr[][4], int row, int col){
// for (int i=0 ; i<row; i++){
//     for( int j=i; j<col ; j++){
//         swap(arr[i][j], arr[j][i]);   
//     }
//  }
// }
// int main(){
// int arr[4][4] = {
//              {11,21,31,41},
//              {51,61,71,81},
//              {10,20,30,40},
//              {50,60,70,80}
//              };
//  int row =4;
//  int col =4;
//  cout << " printing before transpose : " << endl;
//       printarray(arr, row, col);
//       transpose(arr, row, col);
//  cout << "printing after the transpose :" << endl;
//     printarray(arr, row, col);  
// }


// int main(){

// vector<vector<int> > arr(5, vector<int>(10, 0));

// for (int i=0; i< arr.size() ; i++){
//      for(int j=0; j<arr[i].size(); j++){
//         cout<<arr[i][j] << " ";
//      }
//      cout<<endl;
// }
// return 0;
// }



int main(){
    vector <vector<int> > brr ;

    vector<int> vec1 (10, 0);
    vector<int> vec2 (5, 1);
    vector<int> vec3 (7, 0);
    vector<int> vec4 (8, 1);
    vector<int> vec5 (9, 0);
    
    brr.push_back(vec1);
     brr.push_back(vec2);
      brr.push_back(vec3);
       brr.push_back(vec4);
        brr.push_back(vec5);

    for (int i=0; i< brr.size() ; i++){
     for(int j=0; j<brr[i].size(); j++){
        cout<<brr[i][j] << " ";
     }
     cout<<endl;
}

  return 0;
}