#include <iostream>
#include <vector>
#include <queue>
#include<map>

using namespace std;

class Node{
    public:
      int data;
      Node* left;
      Node* right;

      Node(int val){
        this->data = val;
        this->left = NULL;
        this->right = NULL;
      }
};

Node* createTree(){
    cout<<"enter the value for the Node: "<<endl;
    int value;
    cin>>value;
    if(value == -1){
        return NULL;
    }
    // create Node
    Node* root = new Node(value);
    cout<<"entering in left of value"<<endl;
    root->left = createTree();
    cout<<"entering in right of value"<<endl;
    root->right = createTree();
    return root;
}

void preOrder(Node* root){
    if(root == nullptr){
        return;
    }

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root){
    if(root == nullptr){
        return;
    }

    
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

void postOrder(Node* root){
    if(root == nullptr){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}

void levelOrderTraversal(Node*root){
    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while (! q.empty())
    {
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
         if(temp->left !=nullptr){
            q.push(temp->left);
         }
         if(temp->right != nullptr){
            q.push(temp->right);
         }
       }
    }    
}

void printLeftView(Node* root, int level, vector<int>& leftView){
    if(root==nullptr){
        return;
    }
    if(level == leftView.size()){
        // left view ki node mil gyi hai
        leftView.push_back(root->data);
    }

    printLeftView(root->left, level+1, leftView);
    printLeftView(root->right, level+1, leftView);


}

void printRightView(Node* root, int level, vector<int>& rightView){
    if(root==nullptr){
        return;
    }
    if(level == rightView.size()){
        // left view ki node mil gyi hai
        rightView.push_back(root->data);
    }

    printRightView(root->right, level+1, rightView);
    printRightView(root->left, level+1, rightView);

}


void printTopView(Node* root){
    map<int, int>HdToNodemap;
    queue<pair<Node*, int> > q;
    q.push(make_pair(root, 0));

    while (!q.empty())
    {
        pair<Node*, int>temp = q.front();
        q.pop();

        Node* frontNode = temp.first;
        int hd = temp.second;

        // if there is no entry for hd in temp create a new intery
        if(HdToNodemap.find(hd) == HdToNodemap.end()){
            HdToNodemap[hd] = frontNode->data;
        }
        // child ko dekhna hai
        if(frontNode->left != NULL){
            q.push(make_pair(frontNode->left, hd-1));
        }
         if(frontNode->right != NULL){
            q.push(make_pair(frontNode->right, hd+1));
        }
    }

    cout<<" printing the top view: "<<endl;
    for(auto i: HdToNodemap){
        cout<<i.second<<" ";
    }
    
}


void printBottamView(Node* root){
    map<int, int>HdToNodemap;
    queue<pair<Node*, int> > q;
    q.push(make_pair(root, 0));

    while (!q.empty())
    {
        pair<Node*, int>temp = q.front();
        q.pop();

        Node* frontNode = temp.first;
        int hd = temp.second;

        // overwrite answer so that the deeper nodes can be stored
            HdToNodemap[hd] = frontNode->data;
        
        // child ko dekhna hai
        if(frontNode->left != NULL){
            q.push(make_pair(frontNode->left, hd-1));
        }
         if(frontNode->right != NULL){
            q.push(make_pair(frontNode->right, hd+1));
        }
    }

    cout<<" printing the Bottam view: "<<endl;
    for(auto i: HdToNodemap){
        cout<<i.second<<" ";
    }
    
}
 


void printLeftBoundary(Node* root){
    if(root == NULL){
        return;
    }
    if(root->left == NULL && root->right == NULL){
        return;
    }
    cout<<root->data<<" ";
    if(root->left !=NULL){
        printLeftBoundary(root->left);
    }
    else{
        printLeftBoundary(root->right);
    }
}

void PrintRightBoundary(Node* root){
    if(root == NULL){
        return;
    }
    if(root->left == NULL && root->right == NULL){
        return;
    }
    
    if(root->right !=NULL){
        PrintRightBoundary(root->right);
    }
    else{
        PrintRightBoundary(root->left);
    }
    cout<<root->data<<" ";
    
}

void printLeafBoundary(Node* root){
    if(root == NULL){
        return;
    }
    if(root->left == NULL && root->right == NULL){
        cout<<root->data<<" ";
    }
    printLeafBoundary(root->left);
    printLeafBoundary(root->right);
}


void printBoundary(Node* root){
    if(root == NULL){
        return;
    }
    cout<<"Printing Boundary traversal: "<<endl;
    cout<< root->data<<" ";
    printLeftBoundary(root->left);
    printLeafBoundary(root->left);
    printLeafBoundary(root->right);
    PrintRightBoundary(root->right);
}

int main(){
    Node* root = createTree();
    // 10 20 40 -1 -1 50 70 110 -1 -1 111 -1 -1 80 -1 -1 30 -1 60 -1 90 112 -1 -1 113 -1 -1
    levelOrderTraversal(root);
   
    vector<int>leftView;
    printLeftView(root, 0,leftView);

     vector<int>rightView;
    printRightView(root, 0,rightView);
    
     cout<<"printing left view: "<<endl;
     for(int i =0; i<leftView.size(); i++){
        cout<<leftView[i]<<" ";
     }
     cout<<endl;

     cout<<"printing right view: "<<endl;
     for(int i =0; i<rightView.size(); i++){
        cout<<rightView[i]<<" ";
     }
     cout<<endl;
     printTopView(root);
     cout<<endl;
     printBottamView(root);
     cout<<endl;
     printBoundary(root);
    return 0; 
}