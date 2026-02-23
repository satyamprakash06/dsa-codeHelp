#include <iostream>
using namespace std;     
    
int main()
{
    int n;
    cin>> n;
    for(int row=0; row<n; row++){
        for(int col=0; col<n-row; col++){
            cout << col+1 <<"  ";
        }
        cout<< endl;
    }
}




// {
//     int n;
//     cin >> n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<< col+1 << "  ";
//         }
//         cout<< endl;
//     }
// }




// {
//     int n;
//     cin >> n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//              cout<< "* ";
//         }
//         cout<< endl;
//     }
         
// }

// {
//     int n;
//     cin >> n;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<< endl;
//     }
    
// }



// {
//     for(int row=0; row<5; row++)
//     {
//         for(int col=0; col<5; col++)
//         {
//             if(row==0 || row==4){
//                 cout<< "* ";
//             }
//             else{
//                 if(col==0 || col==4){
//                     cout<<"* ";
//                 }
//                 else{
//                     cout<<"  ";
//                 }
//             }
//         }
//         cout<< endl;
//     }
// }


// {
//     for(int i=0; i<3; i++)
//     {
//         for(int j=0; j<5; j++)
//         {
//             cout << "* ";
//         }
//         cout<< endl;
//     }
// }


// {
//     for(int i=0; i<4; i++)
//     {
//         for(int j=0; j<4; j++){
//             cout <<"* ";
//         }
//          cout << endl;
        
//     }
   
// }




// {
//     for(int i=2; i<=100; i=i+2)
//     cout << i <<endl;
// }

// {
//     for(int i=1; i<=100; i++)
//     if(i%2==0)
//     {
//         cout << i << endl;
//     }
// }


// {
//     for(int i=19; i<=190; i=i+19)
//     cout<< i <<endl;
// }
// {
//     for(int i=1; i<=10; i=i+1)
//     cout<< 19*i <<endl;
// }


// condition

// {
//     int num= 0;

//     if( num> 0){
//         cout << "positive" <<endl;
//     }
//     else if(num < 0){
//         cout << "negative" <<endl;
//     }
//     else {
//         cout << "zero" <<endl;
//     }

//     return 0;
// }


// {
// int num= 11;

// if (num % 2 == 0){ 
//     cout << "even" << endl;
// }
// else{
//     cout << "odd" << endl;
// }
// return 0;
// }


// loop
// {
//     for(int i=10; i<=12; i=i+1)
//     {
//         cout<<"monika my darling" <<endl;
//     }
//     return 0;
// }

// {
//     for(int i=1; i<=10; i=i+1){
//         cout << i << endl;
//     }
// }

// {
//     for(int i=10; i>=0; i=i-1)
//     {
//         cout << i <<endl;
//     }
// }

// nested loop
// {
//     for(int i=0; i<3; i=i+1)
//     {
//         cout << endl << "outer loop" << i << endl << endl;
//         for(int j=0; j<3; j=j+1){
//             cout << "inner loop" << j <<endl;
//         }
//     }
// }

