#include <iostream>
using namespace std;

class Node{
    public:
      int data;
      Node*next;
      Node(int data){
        this->data=data;
        this->next=NULL;
      }
      ~Node(){
        cout<<"distructor called for: "<<this->data<<endl;
      }
};

void printLL(Node* head){
      Node* temp = head;
      while(temp !=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
      }
      cout<<endl;
}

int getLength(Node*head){
    Node* temp = head;
    int len = 0;
    while(temp !=NULL){
       len++;
       temp = temp->next;
    }
    return len;
}

void insertAtHead(Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        Node* newNode = new Node(data);
        newNode->next=head;
        head=newNode;
    }
}

void insertAtTail(Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        Node * newNode = new Node(data);
        tail->next = newNode;
        tail = newNode;
    }
}

void insertAtAnyPos(Node* &head, Node* &tail, int data, int pos){
    int len =getLength(head);
    if(pos <=1){
        insertAtHead(head, tail, data);
    }
    else if(pos>= len){
        insertAtTail(head, tail, data);
    }
    else{
        Node* newNode = new Node(data);
        Node* prev = NULL;
        Node* curr = head;
        while(pos != 1){
            pos--;
            prev = curr;
            curr = curr->next;
        }
        newNode->next = curr;
        prev->next = newNode;
    }
}


void deleteNode(Node* &head, Node* &tail, int pos){
    int len = getLength(head);
    if(head == NULL){
        cout<<"cannot delete coz LL is empty"<<endl;
        return;
    }

    if(head == tail){
        Node* temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
    }
    if(pos == 1){
        // delete from head
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    else if(pos == len){
        // delete from tail

        Node* prev = head;
        // find prev
        while(prev ->next !=tail){
            prev = prev->next;
        }

        prev->next=NULL;
        delete tail;
        tail= prev;
    }

    else{
    // delete from  middle 
       Node* prev = NULL;
       Node* curr = head;

       while(pos != 1){
        pos--;
        prev = curr;
        curr = curr->next;
       }

       prev->next = curr->next;
       curr->next = NULL;
       delete curr;
    }
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertAtHead(head, tail, 30);
    //  insertAtHead(head, tail, 20);
    //   insertAtHead(head, tail, 10);
    //   insertAtTail(head, tail, 50);
    //   insertAtTail(head, tail, 60);
    //   insertAtAnyPos(head, tail, 40, 4);
      printLL(head);
      cout<<"Head :"<<head->data<<" tail:"<<tail->data<<endl;
      deleteNode(head, tail, 1);
      printLL(head);
      cout<<"length of LL: "<<getLength(head);
       
}
