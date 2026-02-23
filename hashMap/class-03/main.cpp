#include <iostream>
#include <vector>

using namespace std;

class TrieNode{
    public:
      char value;
      TrieNode* children[26];
      bool isTerminal;

      TrieNode(char val){
        this->value = val;
        for(int i =0; i<26; i++){
            children[i] = nullptr;
        }
        this->isTerminal = false;
      }
};

void insertWord(TrieNode* root, string word){
    // base case
    if(word.length()== 0){
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    TrieNode* child;
    if(root->children[index] != NULL){
        // present
        child = root->children[index];
    }
    else{
        child = new TrieNode(ch);
        root->children[index] = child;
    }
    // RE
    insertWord(child, word.substr(1));
}


void findPriFixString(TrieNode* root, string input, vector<string>& ans){
    
}

int main(){
   
    TrieNode* root = new TrieNode('_');

    insertWord(root, "cater");
    insertWord(root, "care");
    insertWord(root, "com");
    insertWord(root, "lover");
    insertWord(root, "loved");
    insertWord(root, "load");
    insertWord(root, "lov");
    insertWord(root, "bat");
    insertWord(root, "cat");
    insertWord(root, "car");
    insertWord(root, "card");

    string input = "c";

    vector<string>ans;

    findPriFixString(root,input,ans);

    for(auto i : ans){
        cout<<"i"<<" ";
    }
    cout<<endl;


}