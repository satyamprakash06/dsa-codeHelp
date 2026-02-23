#include <iostream>
#include <vector>
#include <string.h>
using namespace std;

// int main()


// {
//     char ch [10];

//     cin >> ch;

//     cout<< ch << endl;
//     for(int i =0; i<10 ; i++){
//         cout<<"printing char on "<<i << " :"<< ch[i] <<endl;
//     }
//     char value = ch[6];
//     int temp = (int)value;
//     cout<<"value of :" << temp << endl;
// }


// {
//     char ch[100];

//     cin.getline(ch, 100);

//     cout << ch << endl;
// }



// int LengthChar (char ch[], int size){
// int length = 0;

// for(int i =0; i<size; i++){
//     if(ch[i] == '\0'){
//         break;
//     }
//     else{
//         length++;
//     }
// }
// return length;
// }

// void ReverseString (char ch[], int len){
//     int i =0;
//     int j = len -1;
//     while (i<=j){
//         swap(ch[i] , ch[j]);
//         i++;
//         j--;
//     }
// }

// int main()
// {
//     char ch[100];
//     cin.getline(ch, 100);

//     //  int len = LengthChar(ch, 100);

//     //  cout << "length of the string : " << len << endl;
//     //  cout << "length of the string :" << strlen(ch) << endl;

//     cout << "before " << ch << endl;
//     int len = strlen(ch);
//     ReverseString(ch, len);

//     cout<< "After " << ch << endl; 


// }




// void ConvertToUpperCase(char ch[], int n){
//     int index = 0;
//     while(ch[index] !='\0'){
//         // char currchar = ch[index];
//         if(ch[index] >='a' && ch[index] <='z'){
//             ch[index] = ch[index] - 'a' + 'A';
//         }
//         index++;
//     }
// }

// int main(){
//     char ch[100];
//     cin.getline(ch, 100);

//     cout<< "before : " << ch << endl;
//     ConvertToUpperCase(ch, 100);
//     cout<< endl << "after : " << ch << endl;
// }




// void ReplaceCharactor (char ch[], int n){
//    int index =0;
//    while(ch[index] !='\0'){
//     if(ch[index] =='@'){
//         ch[index] = ' ';
//     }
//     index++;
//    }
// }

// int main(){
//     char ch[100];
//     cin.getline(ch, 100);
//     ReplaceCharactor(ch, 100);
//     cout<< "After Replaced : " << ch << endl;
// }



// bool CheckPalindrome (char ch[], int n){
//     int i = 0;
//     int j = n-1;
//     while(i<=j){
//         if(ch[i] != ch[j]){
//             return false;
//         }
//         i++;
//         j--;
//     }
//     return true;   
// }

// int main(){
//     char ch[100];
//     cin.getline(ch, 100);
//     int length = strlen(ch);
//     bool ans = CheckPalindrome(ch, length);
//        if(ans){
//         cout<< "valid Palindrome" << endl;
//                }
//           else{
//          cout<< "invalid Palindrome" << endl;
//           }     
// }



// int main(){
// string name;

// getline(cin, name);

// cout<< name << endl;

// int index =0;
// while (name[index] != '\0'){
//     cout<< "index : " << index << " Value : " << name[index] << endl;
//     index++;
// }
// cout<<"Printing null charactar : " << name[6] << endl;
// int value = (int)name[6];
// cout<< "value : " << value << endl;
// }



int main(){
   
//    string name;

//    cin >> name;
//    string temp;

//    cout<< "Length of string : "<< name.length() << endl;
//    cout<< "Check empty or not : "<< name.empty() << endl;
//    cout<< "Check empty or not : "<< temp.empty() << endl;
//    cout<< "Charactar at position i is : "<< name.at(3) << endl;
//    cout<< "Front charactor is : "<< name.front() << endl;
//    cout<< "back charactor is : "<< name.back() << endl;



// string str1 = "satyam";
// string str2 = "prakash";

// cout<< "Before appending : " << endl;
// cout<< "str1 : " << str1 << endl;
// cout<< "str2 : "<< str2 << endl;

// str1.append(str2);
// cout<< "After appending : " << endl;
// cout<< "str1 :" << str1 << endl;
// cout<< "str2 : "<< str2 << endl;



// string name = "this is a car";
// cout<< name << endl;
// name.erase(4, 3);
// cout<< "After erase : " << name << endl; 



// string name = "satyam prakash";
// string middle = "kumar ";

// name.insert(7, middle);
// cout<< name << endl;


// string name = "satyam";

// cout<< name << endl;
// name.push_back('P');
// cout<< name << endl;
// name.pop_back();
// cout<< name << endl;


string str1 = "yaar tera super star desi kalakar";
string str2 = "stari";

if(str1.find(str2) == string :: npos){
    cout<< "not found" << endl;
}
else {
    cout<< "found" << endl;
}

}