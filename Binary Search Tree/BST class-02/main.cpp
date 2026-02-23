#include <iostream>
#include <queue>

using namespace std;

class Node{
    public:
      int data;
      Node* left;
      Node* right;

      Node(int value){
         this->data = value;
         this->left = NULL;
         this->right = NULL;

      }
};

Node* insertInBST(Node* root, int value){
    if(root == NULL){
        root = new Node(value);
        return root;
    }
    if(value > root->data){
        root->right = insertInBST(root->right, value);
    }
    else{
        root->left = insertInBST(root->left, value);
    }
    
    return root;
}

void createBST(Node* &root){
    cout<<"inter the value: "<<endl;
    int value;
    cin>>value;

    while(value !=-1){
        root = insertInBST(root , value);
         cout<<"inter the value-: "<<endl;
        cin>>value;
    }
}

  void levelOrderTraversal(Node* root){
    queue<Node*>q;
    q.push(root);
    q.push(nullptr);

    while(!q.empty()){
        Node * temp = q.front();
        q.pop();
        if(temp == NULL){
              cout<<endl;
              if(!q.empty()){
              q.push(NULL);
              }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left != NULL){
                q.push(temp->left);
            }
            if(temp->right != NULL){
                q.push(temp->right);
            }
        }
    }
  }


  Node* bstFronInorder(int inorder[], int s, int e){
    // base case
    if(s > e){
      return NULL;
    }
     int mid = s + (e-s)/2;
    Node* root = new Node(inorder[mid]);
    // RE
     root->left = bstFronInorder(inorder, s, mid-1);
    //  RE
     root->right = bstFronInorder(inorder,  mid+1, e);

     return root;
  }


int main(){
    Node* root = NULL;
    // createBST(root);

    int inorder[] = {10,20,30,40,50,60,70,80,90};
    root = bstFronInorder(inorder, 0, 8);
    levelOrderTraversal(root);
    return 0;

}