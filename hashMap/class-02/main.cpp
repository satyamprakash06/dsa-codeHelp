#include <iostream>

using namespace std;

class TrieNode{
    public:
      char value;
      TrieNode* children[26];
      bool isTerminal;

      TrieNode(char val){
        this->value = val;
        for (int i = 0; i < 26; i++)
        {
         children[i]=NULL;
        }
        this->isTerminal = false;
      }
};

 void insertWord(TrieNode* root, string word){
    // cout<<"Receved Word : "<<word <<endl;
    //  base case
       if(word.length() == 0){
        root->isTerminal = true;
        return;
       }

       char ch = word[0];
       int index = ch-'a';
       TrieNode* child;
       if(root->children[index] != NULL){
        // present
        child = root->children[index];
       }
       else{
        // absent
        child = new TrieNode(ch);
        root->children[index] = child;
       }

       //    RE  
       insertWord(child, word.substr(1));
 }

 bool searchWord(TrieNode* root, string word){
    // base case
    if(word.length() == 0){
          return root->isTerminal;
    }

     char ch = word[0];
     int index = ch-'a';
     TrieNode* child;

     if(root->children[index] != NULL){
        // present
        child = root->children[index];
     }
     else{
        // not present
        return false;
     }
    //   RE
    bool recAns = searchWord(child, word.substr(1));
    return recAns;
 }

 void deleteWord(TrieNode* root, string word){
   if(word.length() == 0){
      root->isTerminal = false;
      return;
   }

     char ch = word[0];
     int index = ch- 'a';
     TrieNode* child;

     if(root->children[index] != NULL){
        // preent
        child = root->children[index];
     }
     else{
        return;
     }
    //  RE
    deleteWord(child, word.substr(1));

 }

int main(){
    TrieNode * root = new TrieNode('-');

    insertWord(root, "cater");
    insertWord(root, "care");
    insertWord(root, "com");
    insertWord(root, "lover");
    insertWord(root, "load");
    insertWord(root, "bat");
    insertWord(root, "car");
    insertWord(root, "cat");
    insertWord(root, "lov");
    insertWord(root, "loved");

    cout<<"Insertion is Done "<<endl;
    string target = "loved";
    if(searchWord(root,target)){
        cout<<"found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }

    deleteWord(root, target);

     if(searchWord(root,target)){
        cout<<"found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
}