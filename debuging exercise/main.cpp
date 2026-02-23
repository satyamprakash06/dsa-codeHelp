#include <iostream>
#include <limits.h>
#include <vector>
#include <algorithm>
using namespace std;


//     int mystoi(string s) {
//         int len = s.size();
//         double num = 0;
//         int i=0;
//         while(s[i] == ' '){
//             i++;
//         }
//         bool negative = s[i] == '-';
//         negative == true ? i++ : i;
//         while(i < len && s[i] >= '0' && s[i] <= '9'){
//             num = num*10 + s[i];
//             i++;
//         }
//         num = negative ? -num : num;
//         num = (num > INT_MAX) ? INT_MAX : num;
//         num = (num < INT_MIN) ? INT_MIN : num;
//         return num;
    
// }


// int mystoi(string s) {
//     int len = s.size();
//     double num = 0;
//     int i=0;
//     while(s[i] == ' '){
//         i++;
//     }
//     bool negative = s[i] == '-';
//     negative == true ? i++ : i;
//     while(i < len && s[i] >= '0' && s[i] <= '9'){
//         num = num*10 + s[i]-'0';
//         i++;
//     }
//     num = negative ? -num : num;
//     num = (num > INT_MAX) ? INT_MAX : num;
//     num = (num < INT_MIN) ? INT_MIN : num;
//     return int(num);
// }


// void rer(int **ptr2, int **ptr1){
//     cout<<"1 : "<<**ptr2<<" "<<**ptr1<<endl;
//     int *ii;
//     ii =*ptr2;
//     cout<<"2 ii : "<<*ii<<endl;
//     *ptr2 = *ptr1;
//     cout<<"3 *ptr2 : "<<**ptr2<<endl;
//     *ptr1 =ii;
//     cout<<"4 *ptr1 : "<<**ptr1<<endl;
//     **ptr1*=**ptr2;
//     cout<<"5 *ptr2 : "<<**ptr2<<" **ptr1 : "<<**ptr1<<endl;
//     **ptr2+=**ptr1;
// }
bool ispossible(vector<int>& candies, int mid , long long k){
    long long kcount =0;
    for( auto candy : candies){
        kcount = (candy/mid);
    }
    if(kcount >= k){
        return true;
    }
    return false;
 }
    int maximumCandies(vector<int>& candies, long long k) {
        int n = candies.size();
       if(k==0) return 0;
        int i =0 , j =0;
        int ans = 0;
        for(int k =0; k<n ; k++){
            j = max(j , candies[k]);
        }
        while(i<=j){
            int mid = i+(j-i)/2;
            if(ispossible(candies , mid , k)){
                ans = mid;
                i = mid +1;
            }
            else{
                j = mid -1;
            }
        }
      return ans;  
    }