#include <iostream>
using namespace std;
int main()



{
  int n;
  cin >> n;
  for(int row=0; row<n; row++){
    for(int col=0; col<n-row; col++){
      if(row==0 || row==n){
        cout<<"*";
      }
      else{
        if(col==0 || col==n-row-1){
          cout<<"*";
        }
        else{
          cout<<" ";
        }
      }
    }
    cout<<endl;
  }
}




// {
//  int n;
//  cin>>n;

//   for(int row=0; row<n; row++){
//     for(int col=0; col<2*row+1; col++){
//         if(col%2==1){
//             cout<<"*";
//         }
//         else{
//             cout<<row+1;
//         }
//     }
//     cout<<endl;
//   }    
// }



// {
//     int num=8;
//     int n=4;

//     for(int row=0; row<n; row++){
//         // for inverted pyramid 1
//         for(int col=0; col<n-row; col++){
//             cout<<"*";
//         }
//         // for full pyramid
//         for(int col=0; col<2*row+1; col++){
//             cout<<" ";
//         }
//         //for inverted pyramid2
//         for(int col=0; col<n-row; col++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
    
//     for(int row=0; row<n; row++){
//         // for inverted pyramid 1
//         for(int col=0; col<row+1; col++){
//             cout<<"*";
//         }
//         // for full pyramid
//         for(int col=0; col<2*n-2*row-1; col++){
//             cout<<" ";
//         }
//         //for inverted pyramid2
//         for(int col=0; col<row+1; col++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }



// {
//     int n;
//     cin>>n;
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
//         for(int col=0; col<n-row-1; col++ ){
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
// }


// {
//    int num;
//     cin>> num;
//     int n=num/2;

//      for (int row=0; row<n; row=row+1){
//         // for space
//         for(int col=0; col<n-row-1; col=col+1){
//             cout<<" ";
//         }
//         // for stars
//         for(int col=0; col<row+1; col=col+1){
//             cout<<"* ";
//         }
//         cout<< endl;
//      }
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row; col=col+1){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col=col+1){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// {
//     int n;
//     cin>>n;
//      for(int row=0; row<n; row++){
//         for(int col=0; col<row; col=col+1){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col=col+1){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


 

// {
//     int n;
//     cin >> n;
//     for (int row=0; row<n; row=row+1){
//         // for space
//         for(int col=0; col<n-row-1; col=col+1){
//             cout<<" ";
//         }
//         // for stars
//         for(int col=0; col<row+1; col=col+1){
//             cout<<"* ";
//         }
//         cout<< endl;
//     }
// }
