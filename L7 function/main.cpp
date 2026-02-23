#include <iostream>
#include <cmath>
using namespace std;

// // function decleration

// void printline();


// int main()
// {
// //   function call
//      printline();

//     return 0;
// }
// void printline()
// {
//     for(int i =0; i<10; i++){
//         cout<<"sundar ko sundri pasand hai"<< endl;
//     }
// }


// void printA()
// {
//     cout<<"i m inside A";
// }

// int main()
// {
//     cout<<"hii satyam"<<endl;
//     printA();
//     return 0;
// }



// void printsum( int a, int b, int c){
//     int answer= a + b + c;
//     cout<<"the sum is: "<< answer <<endl;
// }

// int main(){
//     printsum(1,2,6);
//     return 0;
// }




// int printsum( int a, int b, int c){
//     int ans= a + b + c;
//     return ans;
// }

// int main(){
//    int sum = printsum(4,6,7);
// cout << "the sum is: "<< sum <<endl;
//     return 0;
// }



// void messageprint(){
//     cout<<"HELLO 1"<<endl;
//     return;
//     cout<< "hello 2"<< endl;
// }

// int main(){
//     messageprint();
// }



// Q1. find max of 3 no. a,b,c

// void maxnum(int num1, int num2, int num3){
//   if(num1 >= num2 && num1 >= num3){
//       cout<<"maximum is: "<< num1 <<endl;
//   }
//   else if(num2 >= num1 && num2 >= num3){
//     cout<< "maximum is: "<< num2 <<endl;
//   }
//   else{
//     cout<<"maximum is: "<< num3 <<endl;
//   }
// }

// int main(){
//     maxnum(4, 4, 1);

//     return 0;
// }


// int maxnum(int num1, int num2, int num3){
//  int ans1 = max(num1, num2);
//  int ans2 = max(ans1, num3);
//  return ans2 ;

// }

// int main(){
//  int final_answer = maxnum(4, 4, 1);
//   cout<<"the maximum is: "<< final_answer << endl;
//     return 0;
// }



// Q2. counting from 1 to n.

// void printcounting(int n){
//     for(int i=1; i<=n; i++){
//     cout << i <<endl;
//     }
// }
// int main(){
//     printcounting(10);
//     return 0;
// }


// Q4. check even or odd

// void checkevenodd(int n){
//     if( n%2==1){
//         cout<< "odd"<<endl;
//     }
//     else{
//         cout<< "even"<<endl;
//     }
    
// }
// int main(){
//     checkevenodd(1);
//     return 0;
// }


// Q5. find sum upto 1 to n .

// void findsumuptoN(int n){
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         sum = sum + i;
//     } 
//     cout<< "finsl sum : "<< sum <<endl;
// }
// int main(){
//     findsumuptoN(10);
//     return 0;
// }


// Q6. sum of all even no upto 1-n.

// void findsumEvenuptoN(int n){
//     int sum = 0;
//     for(int i=2; i<=n; i= i+2){
//         sum = sum + i;
//     } 
//     cout<< "finsl sum : "<< sum <<endl;
// }
// int main(){
//     findsumEvenuptoN(10);
//     return 0;
// }


// Q3. check prime no or not

  //  bool checkprime(int n){
  //   for(int i=2; i<n; i++ ){
  //      if(n%i ==0){
  //        return false;
  //      }
  //      else{
  //        return true;
  //      }
  //   }
  //  }   

  //  int main()
  //  {
  //    bool prime = checkprime(1);
     
  //    if(prime){
  //     cout<<"its a prime number" <<endl;
  //    }
  //    else{
  //     cout<<"its a not prime number"<< endl;
  //    }
  //  }   


  // hw questions

  // Q. function to find the area of circle

   
  //  float CircleArea (float r){
  //    float area = 3.14 * r*r;
  //    return area;
  //  }

  //  int main(){
  //   float r;
  //   cin >> r;
  //    float area = CircleArea(r);
  //    cout<<"area od circle :"<< area << endl;
  //    return 0;
  //  }


// Q. print all the prime no from 1 to n.

//   bool Printprime(int n){
//     for(int i=2; i<n; i++){
//       if (n%i == 0){
//         return false;
//       }
//       else{
//         return true;
//       }
//     }
//   }

// int main(){
//   int n;
//   cin>> n;
//   cout<<"the prime no are : ";
//   for (int i=2; i<n ; i++){
//     bool isprime = Printprime(i);
//     if(isprime){
//       cout<< i <<" ";
//     }
//   }
// }


// Q. find the factor of a no.
//   void Factor (int n){
//     for(int i=1; i<=n; i++){
//       if(n%i ==0){
//         cout<< i <<" ";
//       }
//     }
//   }

// int main(){
//   int n;
//   cin>>n;
//   Factor (n);
// }




// // Q. find the factorial of a no.
//  int ans=1;
// void factorial(int n){
//   for(int i=1; i<=n; i++){
//     ans = ans*i;
//   }
//   cout<<"the factorial of "<< n <<" is : "<< ans << endl;
// }
// int main(){
// int n;
// cin>> n;
//  factorial(n);
// }


// // Q. print all digits of a integer.
// void IntegerDigit(int n){
//   while (n)
//   {
//     int onceplace = n%10 ;
//     cout<< "digits : " << onceplace <<endl;
//     n= n/10;
//   }
// }

// int main(){
//   int n;
//   cout<<"enter the no. to see the digits" << endl;
//   cin >> n;
//   IntegerDigit(n);
// }


// // Q.cretae number using digits
//  int num =0;
// int CreateNoUsingDigits(int noOfDigits){
//   for(int i=0; i<noOfDigits; i++){
//     int digits;
//     cin>> digits;
//     num = num* 10 + digits;
//     cout<<"NUMBER CREATED SO FAR : "<< num <<endl;
//   }
//   return num;
// }

// int main(){
//   int noOfDigits;
//   cin>>noOfDigits;
//  int num = CreateNoUsingDigits(noOfDigits);
//  cout << "number created using digits :" << num << endl;
// }



// // Q. convert km into milimeter.

// float kmintomiles (float km)
// {
//   float miles = 0.621371 * km ;
//   return miles ;
// }

// int main(){
//   float km;
//   cout<<"inter the quantity in KM : ";
//   cin >> km;
//   float answer = kmintomiles (km);
//   cout<<"answer : " << answer << " mm" << endl; 
// }


// Q. convert farenheit into celcius.
// float FtoC (float f){
//   float C = 0.556 * (f - 32);
//   return C;
// }

// int main(){
//   float f;
//   cout<< "enter temp in farenheit : " << endl;
//   cin >> f;
//   float answer = FtoC(f);
//   cout<< "temperature in C : " << answer << endl;
// }



// int BitsCount (int n) {
//      int OneBit = 0;
//      while (n){
//       int bit = n%2;
//       if(bit == 1){
//         OneBit+= 1;
//       }
//       n=n/2;
//      }
//      return OneBit;
// }

// int main(){
//   int n;
//   cin>> n;
//   int ans = BitsCount(n);
//   cout << "set bit count of a num : " << ans << endl;
//   return 0;
// }


int ReverseInteger (int n){
  int NewNum = 0;
  int i = 0;
  
  while (n){
    int digit = n%10;
    NewNum = NewNum*10 + digit ;
     n=n/10; 
  }
 return NewNum;
}

int main(){
 int n;
 cin >> n;
 if(n < 0){
  n = -1*n;
 int ans = ReverseInteger(n);
 cout << -1*ans << endl;
 }
 else{
   int ans = ReverseInteger(n);
   cout << ans << endl;
 }

  return 0;
}