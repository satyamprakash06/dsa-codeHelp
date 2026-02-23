#include <iostream>
#include <queue>
#include <vector>
#include <map>

using namespace std;


class Node{
    public:
      int data;
      Node* left;
      Node* right;

      Node(int val){
        this->data = val;
        this->left = NULL;
        this->right= NULL;
      }
};

 Node* insertInBST(Node* root, int value){
       if(root == NULL){
        root = new Node(value);
        return root;
       }

    //    its not the first node

    if(value > root->data){
       root->right = insertInBST(root->right, value);
    }
    else{
        root->left = insertInBST(root->left, value);
    }

    return root;
       
 }

 void createBST(Node* &root){
     cout<<"enter the value :"<<endl;
     int value;
     cin>>value;

     while(value !=-1){
        root =  insertInBST(root, value);
     cout<<"enter the value :"<<endl;
         cin>>value;

     }
 }


 void levelOrderIteration(Node*root){
    queue<Node*>q;
    q.push(root);
    q.push(nullptr); 

    while(!q.empty()){
        Node* temp = q.front();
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


 
  void preOrder(Node* root){
    // NLR
    if(root == NULL)
        return;

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);

 }

 void inOrder(Node* root){
    // LNR
    if(root == NULL)
        return;

    
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);

 }


  void postOrder(Node* root){
    // NLR
    if(root == NULL)
        return;

    
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";

 }

 Node* minValue(Node* root){
   Node* temp = root;
   if(root == NULL){
    cout<<"NO MIN value"<<endl;
       return NULL;
   }
   while(temp->left != nullptr){
    temp = temp->left;
   }
   return temp;
 }

 Node* maxValue(Node* root){
    if(root == NULL){
        cout<<"NO MAX VALUE"<<endl;
        return NULL;
    }
    Node* temp = root;
    while(temp->right != nullptr){
        temp = temp->right;
    }
    return temp;

 }

 bool searchInBST(Node* root, int target){
     if(root == NULL){
        return false;
     }
      
      if(root->data == target){
        return true;
      }
      bool leftAns = false;
      bool rightAns = false;

      if(target > root->data){
        rightAns =  searchInBST(root->right, target);
      }
      else{
       leftAns = searchInBST(root->left, target);
      }

      return rightAns || leftAns ;

 }


 Node* deleteInBST(Node* root, int target){
    if(root == NULL){
        return NULL;
    }

    if(target == root->data){
        // 4 case  of delettion

        // case -1
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }
        else if(root->left == NULL && root->right != NULL){
            Node* subTree = root->right;
            delete root;
            return subTree;
        }
        else if(root->left != NULL && root->right == NULL){
            Node* subTree = root->left;
            delete root;
            return subTree;
 
        }
        else{
            Node* maxi = maxValue(root->left);
            root->data = maxi->data;
            root->left = deleteInBST(root->left, maxi->data);
            return root;
        }

    }
    else if(target > root->data){
        root->right = deleteInBST(root->right, target);
    }
    else{
        root->left = deleteInBST(root->left, target);
    }

    return root;
 }

int main(){
    // 50 30 40 20 60 55 70 80 25 -1
    Node* root =NULL;
     createBST(root);
     levelOrderIteration(root);
     cout<<endl<<"preOrder : ";
     preOrder(root);
     cout<<endl<<"InOrder : ";
     inOrder(root);
     cout<<endl<<"postOrder : ";
     postOrder(root);
     cout<<endl<<"min Value: ";
     Node* mini = minValue(root);
     cout<<mini->data<<endl;
     cout<<"max Value: ";
     Node* maxi = maxValue(root);
     cout<<maxi->data<<endl;
     
     int target;
     cout<<"enter the target : ";
     cin>> target;
     cout<<endl;

     while(target != -1){
         root =  deleteInBST(root, target);
         levelOrderIteration(root);
         cout<<"enter the target : ";
        cin>> target;
        cout<<endl;

    
     }

    //  while(target != -1){

    //  bool ans = searchInBST(root, target);
    //  if(ans){
    //     cout<<" target found"<<endl;
    //  }
    //  else{
    //     cout<<"target Not found"<<endl;
    //  }
    //  cout<<"enter the target : ";
    //  cin>> target;
    // }

     return 0;
}