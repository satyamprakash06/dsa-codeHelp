#include <iostream>
#include <queue>
#include <deque>

using namespace std;


int main(){

    string str ="facfdcad";

    int freq[26] = {0};
    queue<char>q;
    
    for(int i =0; i<str.length(); i++){
       char ch = str[i];
       freq[ch-'a']++;
       q.push(ch);


    //    find ans 
    while(!q.empty()){
      if(freq[q.front()-'a'] > 1){
        q.pop();
      }
      else{
        cout<<q.front()<<" ";
        break;
      }
    }
    if(q.empty()){
        cout<<"# ";
    }
    }

}