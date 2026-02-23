#include <iostream>
using namespace std ;


// int getunique(int arr[], int n){
//     int ans =0;
//     for(int i=0; i<n; i++){
//         ans = ans^arr[i];
//     }
//     return ans;
// }

// int main()
// {
//     int arr[] = {10,11,10,2,13,15,13,2,15};
//     int n = 9;
//     int finalans = getunique(arr, n);
//     cout<< "final answer is : " << finalans << endl;
// }




// void PrintPair(int arr[], int size){
 
//  for(int i=0; i<size ; i++){
//       for(int j=0; j<size; j++){
//         cout<< arr[i] <<"," <<arr[j] <<endl ;
//       }
//  }
//  return;
// }

// int main(){
//     int arr[] = {10,20,30};
//     int size = 3;
//     PrintPair(arr, size);
//     return 0;
// }



// void PrintPair(int arr[], int size){
 
//  for(int i=0; i<size ; i++){
//       for(int j=i; j<size; j++){
//         cout<< arr[i] <<"," <<arr[j] <<endl ;
//       }
//  }
//  return;
// }

// int main(){
//     int arr[] = {10,20,30};
//     int size = 3;
//     PrintPair(arr, size);
//     return 0;
// }



// int main(){
//     int arr[]={1,2,3,4};
//     int n = 4;
//     for(int i=0; i<n; i++){
//         for(int j =0; j<n; j++){
//             for(int k=0; k<n; k++){
//                 cout<< arr[i] <<","<< arr[j] <<"," <<arr[k] <<endl;
//             }
//         }
//     }
// }


// int main(){
//     int arr[]={1,2,3,4};
//     int n = 4;
//     for(int i=0; i<n; i++){
//         for(int j =i; j<n; j++){
//             for(int k=j; k<n; k++){
//                 cout<< arr[i] <<","<< arr[j] <<"," <<arr[k] <<endl;
//             }
//         }
//     }
// }



// void sortzeroOne(int arr[], int n){
//     int zerocount =0;
//     int onecount =0;
//     for(int i=0; i<n; i++){
//         if(arr[i] ==0){
//             zerocount++;
//         }
//         if(arr[i]==1){
//             onecount++;
//         }
//      }
//     //     // place all zeroes and ones
//     //     int i;
//     //     for(i=0; i<zerocount; i++){
//     //         arr[i] =0;
//     //     }
//     //     for(int j =i; j<n; j++){
//     //         arr[j]=1;
//     //     }

//     int index = 0;
//     while(zerocount--){
//      arr[index] = 0;
//      index++;
//     }
//     while(onecount--){
//         arr[index]=1;
//         index++;
//     }
    
// }
// int main(){
//     int arr[]={0,1,0,1,0,1,1,1,1,0,0,0,1};
//     int n =13;
//     sortzeroOne(arr, n);
//     // printing the arrray
//     for(int i=0; i<n; i++){
//      cout<< arr[i] <<" ";
//     }
// }



void ShiftArr(int arr[], int n){
   
   int temp = arr[n-1];

  for(int i =n-1; i>=1; i--){
    arr[i] = arr[i-1];
  }
  arr[0]= temp;
}

int main(){
    int arr[]= {10,20,30,40,50,60};
    int n =6;
    ShiftArr(arr, n);
    for(int i=0; i<n; i++){
        cout<< arr[i] <<" ";
    }
}