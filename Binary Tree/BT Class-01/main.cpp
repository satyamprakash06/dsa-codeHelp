#include <iostream>
#include <queue>

using namespace std;


class Node{
    public:
      int data;
      Node* left;
      Node* right;

      Node(int val){
        this->data=val;
        this->left = NULL;
        this->right= nullptr;
      } 

};

//   it returns root node of the tree
      Node *createTree(){
        cout<<"enter the value for Node : "<<endl;
        int data;
        cin>>data;
        if(data == -1){
            return nullptr;
        }
        // step 1
        Node* root = new Node(data);
        //step-2 create left subtree
        cout<<"left of Node "<<root->data<<endl;
         root->left = createTree();
        // step-3 create right subtree
        cout<<"right of Node "<<root->data<<endl;
        root->right = createTree();

        return root;

      }

      void PreOrderTraversal(Node* root){
        // base case
        if(root == nullptr){
          return;
        }
        // N
          cout<< root->data <<" ";
        // L
        PreOrderTraversal(root->left);
        // R
        PreOrderTraversal(root->right);
      }
      
      

      void inOrderTraversal(Node* root){
        // base case
        if(root == NULL){
          return;
        }
        // L
        inOrderTraversal(root->left);
        // N
        cout<< root->data<<" ";
        // R
        inOrderTraversal(root->right);
      }

      void postOrderTravesal(Node* root){
        // base case
        if(root == nullptr){
          return;
        }
        // L
        postOrderTravesal(root->left);
        // R
        postOrderTravesal(root->right);
        // N
        cout<< root->data <<" ";
      }


      void levelOrdertraversal(Node* root){
        queue<Node*>q;
        q.push(root);
        q.push(NULL);

        // now traversal start
        while (q.size() > 1)
        {
          Node* front = q.front();
          q.pop();
          if(front == NULL){
            cout<<endl;
            q.push(NULL);
          }
          else{
          cout<<front->data<<" ";
          if(front->left != NULL){
            q.push(front->left);
          }
          if(front->right != NULL){
            q.push(front->right);
          }
        }
      }     
      }

int main(){
    Node * root = createTree();
    cout<<"Printing PreOrder : ";
    PreOrderTraversal(root);
    cout<<endl;

    cout<<"Printing inOrder : ";
    inOrderTraversal(root);
    cout<<endl;

    cout<<"Printing PostOrder : ";
    postOrderTravesal(root);
    cout<<endl;

     cout<<"Printing Level Order : ";
    levelOrdertraversal(root);
    cout<<endl;
    

   return 0;
}