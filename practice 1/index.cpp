#include <iostream>
using namespace std;
int main()

// {
//     int n;
//     cin>>n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row-1; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<row+1; col++){
//           if(col==0|| col==row+1-1){
//             cout<<"* ";
//           }
//           else{
//             cout<<"  ";
//           }
//         }
//         cout<<endl;
//     }
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col++){
//             if(col==0|| col==n-row-1){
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
//        for(int col=0; col<n-row; col++){
//         cout<<"* ";
//        }
//         for(int col=0; col<2*row+1; col++){
//             cout<<"  ";
//         }
//          for(int col=0; col<n-row; col++){
//         cout<<"* ";
//        }
//        cout<<endl;

//     }
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<2*n-2*row-1; col++){
//          cout<<"  ";
//         }
//          for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }



// {
//     int n;
//     cin>>n;


    // for(int row=0; row<n; row++){
    //     for(int col=0; col<2*row+1; col++){
    //         if(col%2==1){
    //             cout<<"*";
    //         }
    //         else{
    //             cout<< row+1;
    //         }
    //     }
    //     cout<<endl;
    // }


//   for(int row=0; row<n; row++){
//     for(int col=0; col<row+1; col++){
//         if(col==row+1-1){
//             cout<<row+1;
//         }
//         else{
//             cout<<row+1<<"*";
//         }
//     }
//     cout<<endl;
//   }
// }



// {
//     int n;
//     cin>>n ;

//   for(int row=0; row<n; row++){
//     for(int col=0; col<row+1; col++){
//         if(col==row+1-1){
//             cout<<row+1;
//         }
//         else{
//             cout<<row+1<<"*";
//         }
//     }
//     cout<<endl;
//   }

//   for(int row=0; row<n-1; row++){
//    for(int col=0; col<n-1-row; col++){
//     if(col==n-2-row){
//         cout<<n-row-1;
//     }
//     else{
//         cout<< n-row-1<<"*";
//     }
//    }
//    cout<<endl;
//   }
// }



// {
//     int n;
//     cin>>n;


//     for(int row=0; row<n; row++){
//         for(int col=0; col<2*row+1; col++){
//             if(col%2==1){
//                 cout<<"*";
//             }
//             else{
//                 cout<< row+1;
//             }
//         }
//         cout<<endl;
//     }

//     for(int row=0; row<n-1; row++){
//         for(int col=0; col<2*n-3-2*row; col++){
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
//     int n; 
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             if(row==0|| row==n-1){
//                 cout<<"* ";
//             }
//             else if(col==0||col==n-row-1){
//                cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }

//             }
//              cout<<endl;
//         }
       
//     }



// {
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<< col+1<<" ";
//         }
//          cout<<endl;
//     }
// }



// {
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             if(row==0|| row==n-1){
//                 cout<< col+1<<" ";
//             }
//             else if(col==0||col==row+1-1){
//                 cout<< col+1<<" ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// // }


// {
//     int n;
//     cin >> n;
    
//      for (int i = 0; i<n; i++){
//         // for space
//         for(int j =0; j< 2*n-2-2*i; j++){
//             cout<< " ";
//         }
//         // for star
//         for(int j =0; j< 2*i+1; j++){
//            if( i== n-1 || j == 0 || j == 2*i ){
//                 cout<< "* ";
//             }
            
            
//             else{
//                 cout<<"  ";
//             } 

//         }
//         cout<< endl;
//      }
// }


// {
//     int n;
//     cin >> n;
//     int i=1;
//     while(i<n){
//         int j = i,count = 1;
//         while(count<i+1){
//             cout<<j;
//             j = j + 1;
//             count = count + 1;
//         }
//         cout<<"\n";
//         i = i + 1;
//     }

// {
//     int n;
//     cin >> n;

//     for(int i =1; i < n; i++){
//        int  count =  i;
//        for(int j=1; j< i+1 ; j++){
//         cout<< count ;
//         count++;
//        }
//        cout << endl;
//     }
// }

// {
//     int n;
//     cin >> n;
//     int i=1;
//     while(i<=n){
//         int j = i,count = 2*n -1,gaps=(n-i),k=1;
//         while(k<=gaps){
//             cout<<" ";
//             k = k + 1;
//         }
//         int m = 1,ch = count - 2*gaps  ;
//         while(m<=ch){
//             cout<<"*";
//             m = m + 1;
//         }
//         k = 1;
//         while(k<gaps){
//             cout<<" ";
//             k = k + 1;
//         }
//         cout<<"\n";
//         i = i + 1;
//     }
// }

// {
//      int i,j,n;
//     cin>>n;
//     for(i=1;i<=n;i++){
//        int p = i;
//         for(j=1;j<=i;j++){
//           cout<<p;
//           p--;
//         }
//         cout<<endl;
        
//     }

// }


// {
//       int i,j,n;;
//     cin>>n;
//     for(i=1;i<=n;i++){
//         char p= 1+ 'E'-i;
//         for(j=1;j<=i;j++){
//             cout<<p;
//             p++;  
//         }
//         cout<<endl;
//     }
// }



// {
//     int no;
//     cin>>no;
//     int i=1;
//     int n = 2*no;
//     while(i<=(no)){
//         int gaps = n-2*i+1,k=1;
//         int j = i;
//         while(k<=gaps/2){
//             cout<<" ";
//             k = k + 1;
//         }
//         int ch = n - gaps + 1, z = (ch+1)/2;
//         while(z>1){
//             cout<<j;
//             j = j - 1;
//             z = z + 1;
//         }
//         j = j - 1;
//         z = (ch-1)/2;
//         while(z>=1){
//             j = j - 1;
//             cout<<j;
//             z = z - 1;
//         }
//         k = 1;
//         while(k<=gaps/2){
//             cout<<" ";
//             k = k + 1;
//         }
//         cout<<"\n";
//         i = i + 1;
//     }
// }




// {
//      int no;
//     cin>>no;
//     int i=1;
//     int n = 2*no-1;
//     while(i<=(no)){
//         int gaps = n-2*i+1,k=1;
//         int j = i;
//         while(k<=gaps/2){
//             cout<<" ";
//             k = k + 1;
//         }
//         int ch = n - gaps, z = (ch+1)/2;
//         while(z>=1){
//             cout<<j;
//             j = j + 1;
//             z = z - 1;
//         }
//         j = j - 1;
//         z = (ch-1)/2;
//         while(z>=1){
//             j = j - 1;
//             cout<<j;
//             z = z - 1;
//         }
//         k = 1;
//         while(k<=gaps/2){
//             cout<<" ";
//             k = k + 1;
//         }
//         cout<<"\n";
//         i = i + 1;
//     }
// }


// {
//     int n ;
//     cin >> n;

//     for ( int i =1 ; i<= n; i++){
//         // for space
//         for(int j = 1; j<= n-i ; j++){
//             cout<<" ";
//         }
//         // for number
//         int p = i;
//         for(int k = 1; k <= i; k++){
//             cout<< p ;
//             p++;
//         }
//         int q = p-2;
//         for(int m = 1 ; m <= i-1; m++){
//             cout << q ;
//             q--;
//         }
//         cout<< endl;
//     }
// }



// {
//     int n;
//     cin >> n;

//     for(int i=0;  i <n ; i++ ){
//         for(int j=0; j< n-i-1 ; j++){
//             cout<<" ";
//         }
//         int x = i+1;
//         for(int k=0; k<i+1; k++){
//           cout<< x;
//           x--;
//         }
//         int y =2;
//         for(int m=0; m < i; m++){
//              cout << y;
//              y++;
//         }
//         cout<< endl;
//     }
// }

// {
//     int n;
//     cin>>n;
//     int i=0,gaps = n-1;
//     while(i<n){
//         int k=0,gaps=n-1-i;
//         while(k<gaps){
//             cout<<" ";
//             k++;
//         }
//         int num = i+1;
//         while(num>0){
//             cout<<num;
//             num = num - 1;
//         }
//         k = 2;
//         while(k<=(i+1)){
//             cout<<k;
//             k++;
//         }
//         k =0;
//         while(k<gaps){
//             cout<<" ";
//             k++;
//         }
//         i++;
//         cout<<"\n";
//     }
// }


// {
//     int n;
//     cin >>n;

//     for(int i =0; i< n; i++){
//         int p = 1;
//         for(int j=0; j<n-i; j++){
//             cout<< p ;
//             p++;
//         }
//         for(int k =0; k<i; k++){
//             cout<<"*" <<"*";
//         }
//         for(int m = 0 ; m< n-i; m++){
//             cout<< p-1;
//             p--;
//         }
//         cout<< endl;
//     }
// }