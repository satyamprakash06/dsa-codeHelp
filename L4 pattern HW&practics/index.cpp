#include <iostream>
using namespace std;
int main()
// {
//     int n;
//     cin >>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row+3; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<row+1; col++){
//             if(col==row+1-1){
//                 cout<<row+1<<" ";
//             }
//             else{
//                 cout<<row+1<<" * ";
//             }
      
//         }
          
//              for(int col=0; col<n-row+3; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }





// {
//     int n;
//     cin>>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<n-2*row+2; col++){
//             cout<<"  ";
//         }
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//      for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<n+2*row-4; col++){
//             cout<<"  ";
//         }
//         for(int col=0; col<n-row; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     }


// solid half diamond.
// {
//     int n;
//     cin>>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     for(int row=0; row<n-1; row++){
//         for(int col=0; col<n-1-row; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }



// {
//     int n;
//     cin >>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             int num1=col+1;
//             int num2=row+1;
//             if(row==0){
//                 cout<<num1;
//             }
//             else if(col==0){
//                 cout<<num2;
//             }
//             else if(col==n-row-1){
//                 cout<<"5";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }



// {
//     int n;
//     cin >> n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             if(row==0 || row==n-1){
//                 cout<<"* ";
//             }
//             else{
//                 if(col==0|| col==n-row-1){
//                     cout<<"* ";
//                 }
//                 else{
//                     cout<<"  ";
//                 }
//             }
//         }
//         cout<<endl;
//     }
// }



// {
//   int n;
//   cin>> n;
//   for(int row=0; row<n; row++){
//     for(int col=0; col<row+1; col++){
//         if(col==row+1-1){
//             cout<<row+1;
//         }
//         else{
//             cout<< row+1<<"*";
//         }
//     }
//     cout<<endl;
//   }
//   for(int row=0; row<n-1; row=row+1){
//     for(int col=0; col<n-1-row; col++){
//         if(col==n-2-row){
//             cout<<n-1-row;
//         }
//         else{
//             cout<<n-1-row<<"*";
//         }
//     }
//     cout<<endl;
//   }
// }




// {
//     int n;
//     cin>> n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col< 2*row+1; col++){
//             if(col%2==1){
//                 cout<<"*";
//             }
//             else{
//                 cout<<row+1;
//             }
//         }
//         cout<<endl;
//     }
//     for(int row=0; row<n-1; row++){
//         for(int col=0; col<2*n-2*row-3; col++){
//             if(col%2==1){
//                 cout<<"*";
//             }
//             else{
//                 cout<<n-1-row;
//             }
//         }
//         cout<<endl;
//     }
// }



// {
//     int num;
//   int n;
  
//   cin>>n;
//   for(int row=0; row<n; row++){
//     for(int col=0; col<n-row; col++){
//         cout<<"* ";
//     }
//     for(int col=0; col<2*row+1; col++){
//         cout<<"  ";
//     }
//     for(int col=0; col<n-row; col++){
//         cout<<"* ";
//     }
//     cout<<endl;
//   }
//   for(int row=0; row<n; row++){
//     for(int col=0; col<row+1; col++){
//         cout<<"* ";
//     }
//     for(int col=0; col<2*n-2*row-1; col++){
//         cout<<"  ";
//     }
//     for(int col=0; col<row+1; col++){
//         cout<<"* ";
//     }
//     cout<<endl;
//   }
// }




// {
//     int n;
//     cin>>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row-1; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<row+1; col++){
//             if(col==0 || col==row+1-1){
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col++){
//             if(col==0 || col==n-row-1){
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }





// {
//     int n;
//     cin>>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row-1; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }