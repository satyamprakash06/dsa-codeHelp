#include <iostream>
#include <cmath>
#include "assert.h"
#include <limits.h>
#include <vector>
#include <string.h>
#include <cstring>
using namespace std;

// int main(){
//  int n;
//  cin>>n;
//  int k=n;
//  for(int i =0; i<n; i++){
//   int c= 1;
//     for(int j=0; j<k; j++){
//       if(j<n-i-1){
//         cout<<" ";
//       }
//       else if(j<=n-1){
//         cout<<c;
//         c++;
//       }
//       else if(j==n){
//       c=c-2;
//       cout<<c;
//       c--;
//       }
//       else{
//         cout<<c;
//         c--;
//       }
//     }
//     cout<<endl;
//     k++;
//  }



// int c =1;
// for(int i=0; i<n; i++){
//   for(int j=0; j<=i; j++){
//      cout<<c<<" ";
//      c++;
//   }
//   cout<<endl;
// }



// for(int i=0; i<2*n-1; i++){
//   // int cond = 0;
//   // if(i<n){
//   //   cond =i;
//   // }
//   // else{
//   //   cond = n-(i%n)-2;
//   // }
//   int cond = i<n?i:n-(i%n)-2;
//   for(int j=0; j<=cond; j++){
//     cout<<"*";
//   }
//   cout<<endl;
// }



// assert(n<=9);
// for(int i=0; i<n; i++){
//   int start_index = 8-i;
//   int num = i+1;
//   int num_count = num;
//   for(int j=0; j<17; j++){
//     if(j == start_index && num_count){
//       cout<<num;
//       start_index+=2;
//       num_count--;
//     }
//     else{
//     cout<<"*";
//     }
//   }
//   cout<<endl;
// }



// int c= 1;
// for(int i =0; i<n; i++){
//   for(int j=0; j<=i; j++){
//      cout<<c;
//      c++;
//      if(j<i){
//       cout<<"*";
//      }
//   }
//   cout<<endl;
// }
// int start = c-n;
// for(int i=0; i<n; i++){
//   int k= start;
//   for(int j=0; j<=n-i-1; j++){
//     cout<<k;
//     k++;
//     if(j<n-i-1){
//       cout<<"*";
//     }
//   }
//   start = start -(n-i-1);
//   cout<<endl;
// }




// for(int i =0; i<n; i++){
//   cout<<"*";
//   int cond= i<=n/2 ? 2*i : 2*(n-i-1);
//   for(int j=0; j<=cond; j++){
//     if(j<= cond/2){
//       cout<<j+1;
//     }
//     else{
//       cout<<cond-j+1;
//     }
    
//   }
//   cout<<"*"; 
//   cout<<endl;
// }




// for(int i=1; i<=n; i++){
//   int c =1;
//   for(int j=1; j<=i; j++){
//     cout<<c<<"  ";
//     c = c*(i-j)/j;
//   }
//   cout<<endl;
// }



// for(int i=0; i<2*n; i++){
//   int cond= i<n ? i : 2*n -i -1;
//   int space_cond = i< n ? 2*(n-cond-1) :  i-cond -1;
//   for(int j=0; j<2*n; j++){
//     if(j<=cond){
//       cout<<"*";
//     }
//     else if(space_cond){
//       cout<<" ";
//       space_cond--;
//     }
//     else{
//       cout<<"*";
//     }

//   }
//   cout<<endl;
// }

// }




// void printDigit(int n){
//   while(n){
//     int digit = n%10;
//     cout<<digit <<" ";
//     n/=10;
//   }
// }

// int noOfFigit(int n){
//   int num =0;
//   for(int i=0; i<n; i++){
//     cout<<"inter digit : " ;
//     int digit;
//     cin>>digit;
//     num = num*10 +digit;
//     cout<<"number created so far: "<<num << endl;
//   }
//   return num;
// }
// int main(){
//   int n;
//   cin>>n;
//  int ans= noOfFigit(n);
//  cout<<"final number : " << ans;
// }


// int linearSearch(int arr[], int n , int target){
//    for(int i =0; i<n; i++){
//     if(arr[i] == target){
//       return i;
//     }
//    }
//    return -1;
// }

// void CountZeroOne(int arr[], int n){
//   int ZeroCount = 0;
//   int OneCount = 0;
//   for(int i =0; i<n; i++){
//     if(arr[i] == 0){
//       ZeroCount++;
//     }
//     else{
//       OneCount++;
//     }
//   }
//   cout<<"Zero Count: "<<ZeroCount<<endl;
//   cout<<"One Count:" << OneCount << endl;
// }

// int MinimumNo(int arr[], int n){
//   int min = INT_MAX ;
//   for(int i =0; i<n; i++){
//   if(arr[i] < min){
//     min = arr[i];
//    }
//   }
//   return min; 
// }

// void ReverseArray(int arr[], int n){
//   int i=0;
//   int j = n-1;
//   while(i<=j){
//     if(arr[i]== arr[j]){
//       cout<<arr[i];
//     }
//     else{
//     cout<<arr[i]<<" "<<arr[j]<<" ";
    
//     }
//     i++;
//     j--;
//   }
//   // for(int k =0; k<n;k++){
//   //   cout<<arr[k]<<" ";
//   // }
// }


// void ShortArray(int arr[], int n){
//   int i=0;
//   int j = n-1;
//   while(i<=j){
//     if(arr[i] ==0){
//       i++;
//     }
//     else if(arr[j]==1){
//       j--;
//     }
//     else{
//       swap(arr[i], arr[j]);
//       i++;
//       j--;
//     }
//   }
//   for(int k=0; k<n; k++){
//     cout<<arr[k]<<" ";
//   }
// }

// void ShiftArray(int arr[], int n){
//   int temp = arr[n-1];
//   for(int i=n-1; i>=1; i--){
//     arr[i] = arr[n-1];
//   }
//   arr[0] = temp;
//   }
// void ArrayIn2d(int arr[][4], int row, int col){
//   for(int j=0; j<col; j++){
//     int sum =0;
//     for(int i=0; i<row; i++){
//       sum +=arr[i][j];
//     }
//     cout<<"sum: " << sum <<" ";
//     cout<<endl;
//   }
// }


// void Transpose(int arr[][3], int row, int col){
//   for(int i =0; i<row; i++){
//     for(int j=i; j<col; j++){
//       swap(arr[i][j] , arr[j][i]);
//     }
//   }
//   for(int i=0; i<row; i++){
//     for(int j=0; j<col; j++){
//       cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
//   }
// }

// void printvector(vector<vector<int>> brr){
//   for(int i =0; i<brr.size(); i++){
//     for(int j=0; j<brr[i].size(); j++){
//       cout<<brr[i][j]<<" ";
//     }
//     cout<<endl;
//   }
// }


// void shiftArray(int arr[], int size){
//   int i=0;
//   int j =size -1;
//   while(i<= j){
//     if(arr[i] < 0){
//        i++;
//     }
//     else if(arr[j] > 0){
//       j--;
//     }
//     else{
//       swap(arr[i] , arr[j]);
//       i++;
//       j--;
//     }
//   }
//   for(int k=0; k<size ; k++){
//     cout<<arr[k]<<" ";
//   }
// }

// int main(){
//  int nums[] = {25,-7,12,-10,-11,40,60,-12};
//  int n = 8;
//  vector<int>ans(n);
//  int pos =0;
//  int neg =0;
//  while(neg < n){
//      if(nums[neg] > 0){
//          neg++;
//      }
//      else if(nums[pos] < 0){
//          pos++;
        
//      }
//      else{
//          ans.push_back(nums[pos]);
//          ans.push_back(nums[neg]);
//          pos++;
//          neg++;
         
//      }
//  }
    
// }




// int main(){
//   int nums[] = {25,-7,12,-10,-11,40,60,-12};
//    int n = 8;
//    vector<int>ans;
//    int pos =0;
//    int neg =0;
   
//    while(neg < n){
//        if(nums[neg] > 0){
//            neg++;
//        }
//        else if(nums[pos] < 0){
//            pos++;
          
//        }
//        else{
//         int i = nums[pos];
//         int j = nums[neg];
//            ans.push_back(i);
//            ans.push_back(j);
           
//            cout<<" pos "<< ans[pos];
//            cout<<" neg "<< ans[neg];
//            pos++;
//            neg++;
           
//        }
//    }
    
      
  

//   int n = matrix.size();
//       for(int i = 0; i < n; i++){
//         for(int j = i ; j<n; j++){
//             swap(matrix[i][j] , matrix[j][i]);
//         }
//       }
//       for(int i =0; i< n; i++){
//         reverse(matrix[i].begin() , matrix[i].end());
//       }  



//       vector<int> lsum(nums.size() , 0);
//         vector<int> rsum(nums.size() , 0);
//         // left sum 
//         for(int i = 1 ; i < nums.size() ;i++){
//             lsum[i] = lsum[i-1] + nums[i-1];
//         }
//         // right sum
//         for(int j = nums.size()-2 ; j>= 0 ; j--){
//             rsum[j] = rsum[j+1] + nums[j+1];
//         }
//         // compare
//         for(int i = 0; i< nums.size() ; i++){
//             if(lsum[i] == rsum[i]){
//                 return i;
//             }
                
//         }
//         return -1;




//         int index =0;
//         int left =0;
//         int right = nums.size()-1;
//         while(index<=right){
//         if(nums[index] == 0){
//             swap(nums[index], nums[left]);
//             index++;
//             left++;
//         } 
//         else if(nums[index]==2){
//           swap(nums[index], nums[right]);
//           right--;
//         } 
//         else{
//             index++;
//         } 
//     }



//  sort(nums.begin(), nums.end());
    //  for(int i =0; i< nums.size(); i++){
    //     if(nums[i] == nums[i+1])
    //     return nums[i];
    //  }
    //  return 0;

    // negative mark method
    //  int ans = -1;
    //  for(int i =0; i< nums.size() ; i++){
    //     int index = abs(nums[i]);
    //     if(nums[index] < 0){
    //         ans = index;
    //         break;
    //     }
    //     else{
    //         nums[index] *= -1;
    //     }
    //  }
    //  return ans;


    // positining method
    // while(nums[0] != nums[nums[0]]){
    //     swap(nums[0], nums[nums[0]]);
    // }
    // return nums[0];

//    void missingelement(int *a, int n){
//        for(int i =0; i<n; i++){
//         int index = abs(a[i]);
//         cout<<index<<" ";
//         if(a[index -1] > 0){
//             a[index -1] *= -1;
//         }

//        }
//        cout<<endl;
//        for(int i=0; i<n; i++){
//        if(a[i] > 0){
//         cout<< i+1<<" ";
//        }
//        }

//    }

//    void SwapingMethod(int *a, int n){
//     int i =0;
//     while(i<n){
//         int index = abs(a[i]);
//         if(a[i] != a[index -1]){
//             swap(a[i], a[index -1]);
//         }
//         else{
//             i++;
//         }
//     }
//     for(int i =0; i<n; i++){
//         if(a[i] != i+1){
//             cout<< i+1<<" ";
//         }
//     }
//    }

//     int main(){
//         int a[]= {3,3,3,3,3,3};
//         int n = sizeof(a)/sizeof(int);
//         // missingelement(a , n);

//         SwapingMethod(a, n);
//     }

void printWave(vector<vector<int>>arr){
    int row= arr.size();
    int n= arr[0].size();
    for(int i=0; i<n; i++){
        
        if((i & 1) == 0){
           for(int j =0; j<row; j++){
            cout<<arr[j][i]<<" ";
           }
        }
        else {
            for(int j=row-1; j>=0; j--){
               cout<<arr[j][i]<<" ";
            }
           }
    }
}


int firstOccurance(int *arr, int n, int target){
     int s = 0;
     int e = n-1;
     int ans = -1;
     while(s <=e){
        int mid = s + (e-s)/2;
        if(arr[mid] == target){
            ans = mid;
            s = mid+1;
        }
        else if (target > arr[mid] ){
            s = mid+1;
        }
        else{
            e = mid -1;
        }
     }
     return ans;
}

int missingElement(int *arr, int n){
    int s =0;
    int e = n-1;
    int ans = -1;
    while(s <= e){
      int mid = s +(e-s)/2;
      int diff = arr[mid] -mid;
      if(diff == 1){
        s = mid+1;
      }
      else{
        ans = mid;
        e = mid-1;
      }
    }
    if(ans+1 == 0) return n+1;
    return ans+1;
}


int findPivot(int *arr, int n){
    int s =0;
    int e = n-1;
    while(s<=e){
        int mid = s+ (e-s)/2;
        if(s == e){
            return s;
        }
        if(mid+1 <=e && arr[mid]>arr[mid+1]){
            return mid;
        }
        else if(mid-1 >=s && arr[mid] < arr[mid-1]){
            return mid-1;
        }
        else if(arr[mid] < arr[s]){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    return -1;
}

int findSquare(int n){
    int s =0;
    int e = n;
    int ans = -1;
    while(s<=e){
      int m = s+ (e-s)/2;
      if(m*m == n){
       return m;
      }
      else if(m*m > n){
       e = m-1;
      }
      else{
          ans = m;
           s= m+1;
      }
    }
    return ans;
}
bool BinaryMatrix(int arr[][4], int r, int c, int tar){
   int s =0;
   int e = r*c -1;
   while(s <=e){
    int m = s+(e-s)/2;
    int rIndex = m/c;
    int cIndex = m%c;
    if(arr[rIndex][cIndex] == tar){
        cout<<"found at "<<rIndex<<" "<<cIndex <<" "<<endl;
        return true;
    }
    else if(arr[rIndex][cIndex] < tar){
        s=m+1;
    }
    else{
        e=m-1;
    }
   }
   return false;

}
int binaryDivison(int divident , int divisor){
    int s = 0;
    int e = divident;
    int ans =-1;
    while(s<=e){
        int mid = s+(e-s)/2;
        int quat = mid*divisor;
        if(quat == divident){
            return mid;
        }
        else if(quat > divident){
            e=mid-1;
        }
        else{
            ans = mid;
            s =mid+1;
        }
    }
    return ans;
}

int nearlyShorted(int *arr, int n, int tar){
    int s = 0;
    int e = n-1;
    while(s<=e){
        int m = s+(e-s)/2;
        if(m-1 >= 0 && arr[m-1] == tar){
            return m-1;
        }
        if(arr[m] == tar){
            return m;
        }
        if(m+1 <n && arr[m+1] == tar){
            return m+1;
        }
        if(arr[m] < tar){
            s= m+2;
        }
        else {
            e=m-2;
        }
    }
    return -1;
   
}

int oddoccuring(int *arr, int n){
     
}

int FindOddOccuring(int *arr,int n){
    int s =0;
    int e =n-1;
    
    while(s<=e){
        int mid =s +(e-s)/2;
        if(s==e) return s;
        if(mid & 1){
            if(mid -1 >=0 && arr[mid] == arr[mid-1]){
                s = mid+1;
            }
            else{
                e=mid-1;
            }
            
        }
        else{
            if( mid+1<n && arr[mid] == arr[mid +1]){
                s = mid+2;
            }
            else{
                e = mid;
            }
        }
    }
    return -1;
}
int getlength(char ch[] , int size){
    int index =0;
  while(ch[index] != '\0'){
    index++;
  }
  return index;
}
void reversestring(char ch[] ,int  length){
    int i =0;
    int j = length-1;
    while(i<=j){
        swap(ch[i], ch[j]);
        i++, j--;
    }
}
void convertUpperCase(char ch[] , int size){
    int i =0;
    while(ch[i] != '\0'){
        if(ch[i] == '@'){
            ch[i] = ' ';
        }
        i++;
    }
}
bool checkPalindrome(char ch[] , int length){
   int i =0;
   int j = length -1;
   while(i<=j){
    if(ch[i] != ch[j]){
        return false;
    }
    i++, j--;
    }
    return true;
}

char fun(char input[]){
char c;
int count =0;
for(int i =0; input[i]!=0; i++){
    int sum =0;
    for(int j=0; input[j]!=0;j++){
        if(input[i]==input[j]){
            sum = sum+1;
        }
        if(sum>count){
            count = sum;
            c=input[i];
        }
    }
}
return c;
}
 void merge(int arr[] , int s , int e){
    int mid = (s+e)/2;


    int leflength = mid -s +1;
    int rigLength = e - mid;
    
    int *left = new int[leflength];
    int *right = new int[rigLength];
    
    int k = s;
    for(int i =0; i<leflength ; i++){
        left[i] =arr[k];
        k++;
    }
    k= mid +1;
    for(int i =0; i<rigLength; i++){
        right[i] = arr[k];
        k++;
    }
    int leftIndex = 0;
    int rightIndex = 0;
    int mainIndex = s;
    while(leftIndex < leflength && rightIndex < rigLength){
        if(left[leftIndex] < right[rightIndex]){
            arr[mainIndex] = left[leftIndex];
            mainIndex++;
            leftIndex++;
        }
        else{
            arr[mainIndex] = right[rightIndex];
            mainIndex++;
            rightIndex++;
        }
    }

    while(leftIndex < leflength){
        arr[mainIndex] = left[leftIndex];
        mainIndex++;
        leftIndex++; 
    }
    while(rightIndex < rigLength){
        arr[mainIndex] = right[rightIndex];
        mainIndex++;
        rightIndex++;
    }
    delete[] left;
    delete[] right;
    
 }

void mergesort(int arr[] , int s , int e){
    // base case
    if(s>=e){
      return;
    }
    int mid = (s+e)/2;
    mergesort(arr, s , mid);
    mergesort(arr ,mid+1, e);

    merge(arr , s ,e);

}

int main(){
    int arr[] ={3,7,4,9,2,5,6,8,1};
    int size = 9;
    int s = 0;
    int e = size -1;
    cout<<"before the merge sort : "<<endl;
    for(int i =0; i<size ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
        mergesort(arr, s , e);

        cout<<"After the merge sort : "<<endl;
        for(int i =0; i<size ; i++){
            cout<<arr[i]<<" ";
        }
        cout <<endl;
}






         



