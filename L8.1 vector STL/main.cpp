#include <iostream>
#include <vector>

using namespace std;



// void fun(int arr[], int n){
//     cout<<"Array elements are :"<<endl;
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<endl;
//     }
// }

// int main(){
//     // static array
//     // int arr[5] = {1,2,3,4,5};
//     //  fun(arr, 5);

//   //   dynamic array
//   int n;
//   cin>> n;
//   int * arr= new int[n];
  
//   for(int i=0; i<n; i++){
//     int data;
//     cin>>data;
//     arr[i]=data;
//   }
//   fun(arr,n);
// }


void printvector(vector<int>v){
  cout<<"printing vector " <<endl;
  int size = v.size();
  for(int i=0; i<size; i++){
     cout<<v[i]<<" " ;
  }
}


void printvector2 (vector<int>v){
 cout<<"printing vector method"<< endl;
 for(auto it:v){
  cout<< it << endl;
 }
 cout<< endl;
}

int main()


{
vector<int>v;
v.push_back(6);
v.push_back(7);
v.push_back(4);

printvector2(v);

// v.pop_back();
// printvector(v);
// v.pop_back();
// printvector(v);


// inserting the vector
// int n; cin>>n;
// for(int i=0; i<n; i++){
//   int d; cin>> d;
//   v.push_back(d);
// }
// for(int i=0; i<10; i++){
//   v.push_back(50);
// }
// printvector(v);

// v.clear();
// v.push_back(70);
// printvector(v);
//  }


// {
  // vector<int>arr;
  // vector<int>arr2(5, -1);
  // arr2.push_back(50);
  // printvector(arr2);

  // vector<int>arr3 = {1,2,3,4,5};
  // arr3.pop_back();
  // printvector(arr3);

  // vector<int> arr5 = {1,2,3,4,5};
  // vector<int>arr6(arr5);
  // printvector(arr6);


  //  vector<char>v;
  //   v.push_back('a');
  //   v.push_back('b');
  //   v.push_back('c');
  //   v.push_back('d');

  //   cout<<"front element :" << v[0] <<endl;
  //   cout<<"front element :" << v.front() <<endl;
  //   cout<< "end element :" << v[v.size()-1] << endl;
  //   cout<< "end element :" << v.back() << endl;
 }




// int main(){
//  vector<int>v;

//  while(1){
//   int d; cin>>d;
//   v.push_back(d);
//   cout<< "capacity :" <<v.capacity() << " size :" << v.size() << endl;
//  }

// }
