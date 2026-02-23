#include <iostream>
using namespace std;


class Node{
    public:
     int data;
     Node* prev;
     Node* next;

     Node(){
        this->prev=NULL;
        this->next=NULL;
     }
     Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
     }
     ~Node(){
       cout<<"distructor called for :"<<this->data<<endl;
     }
};

void PrintLL(Node* head){
    Node* temp =head;
    while(temp !=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int getLength(Node* &head){
    int len =0;
    Node* temp=head;
    while(temp !=NULL){
        len++;
        temp = temp->next;
    }
    return len;
}

void insertAtHead(Node* &head, Node* &tail, int data){
    if(head ==NULL){
        // empty LL
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }

    else{
      Node* newNode = new Node(data);
      newNode->next = head;
      head->prev = newNode;
      head = newNode;
   }
}

void insertAtTail(Node* &head, Node* &tail, int data){
    if(head == NULL){
        // empty null
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;

    }
    else{
        Node* newNode = new Node(data);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}


void insertAtPosition(Node* &head, Node* &tail, int data, int pos){
    int len = getLength(head);
    if(head==NULL){
        // empty LL
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else if(pos == 1){
        insertAtHead(head , tail, data);
    }
    
    else if(pos==len+1){
       insertAtTail(head, tail, data);
    }
    else{
        Node* newNode= new Node(data);
        Node* prevN = NULL;
        Node* currN = head;
        while(pos != 1){
             pos--;
             prevN = currN;
             currN = currN->next;
        }
        prevN->next = newNode;
        newNode->prev = prevN;
        newNode->next = currN;
        currN->prev = newNode;
    }
}


void deleteNode(Node* &head, Node* &tail, int pos){
    int len = getLength(head);
    if(head == NULL){
        // empty LL
        cout<<"empty LL cant be deleted"<<endl;
        return;
    }

    if(head == tail){
        // single element case
        Node* temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
        return;
    }
    else if(pos==1){
        Node* temp = head;
        head = head->next;
        temp->next=NULL;
        head->prev = NULL;
        delete temp;
    }
    else if(pos==len){
        Node* temp = tail->prev;
        temp->next= NULL;
        tail->prev = NULL;
        delete tail;
        tail = temp; 
    }

    else{
        // delete from middle

        // set the given ptr
        Node* prevNode = NULL;
        Node* currNode = head;
        while(pos !=1){
            pos--;
            prevNode = currNode;
            currNode = currNode->next;
        }
       Node* nextNode = currNode->next;
       
    //    isolate the given pos
        prevNode->next = nextNode;
        currNode->prev = NULL;
        currNode->next = NULL;
        nextNode->prev = prevNode;

        delete currNode;

    }
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;
    insertAtHead(head , tail , 10);
    insertAtHead(head , tail , 20);
    insertAtHead(head , tail , 30);
    insertAtTail(head, tail , 40);

    PrintLL(head);

     insertAtPosition(head , tail , 500, 2);
     PrintLL(head);
     deleteNode(head, tail, 5);
    PrintLL(head);

}