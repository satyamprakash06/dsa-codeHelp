#include <iostream>
using namespace std;


    class Node{
        public:
           int data;
           Node*next; 
         Node(){
            cout<<"i am inside default ctor"<<endl;
            this->data= 0;
             this->next = NULL;
         }  
         Node(int data){
            // cout<<"this is parametrized ctor"<<endl;
            this->data = data;
            this->next = NULL;
         }
    };

    void PrintLL(Node*head){
        Node* temp = head;

        while(temp != NULL){
         cout<<temp->data<<"->";
         temp = temp -> next;
        }
        cout<<endl;
    }

    int getLength(Node* head){
      Node*temp=head;
      int length=0;
      while(temp !=NULL){
         length++;
         temp=temp->next;
      }
      return length;
    }


    void insertAtHead(Node* &head,Node* &tail, int data){
      if(head==NULL){
         // empty LL
         Node* newNode = new Node(data);
         head= newNode;
         tail = newNode;
      }
     else{
      //  1.create new node
      Node* newNode = new Node(data);
      // 2. attach new node to head node
       newNode -> next = head;
      //  3. update head
       head = newNode;
    }
   }

    void insertAtTail (Node* &head,Node* &tail, int data){
         if(head == NULL){
         //   empty NULL
            Node* newNode = new Node(data);
            head = newNode;
            tail = newNode;
         }
         else{
            Node * newNode = new Node(data);
            tail->next = newNode;
            tail=newNode;
         }
    }


    void insertAtPosition(Node * &head, Node* &tail, int data, int position){
       int len = getLength(head);
        if(position <=1){
          insertAtHead(head , tail , data);
          return;
        }
        else if(position >=len){
           insertAtTail(head, tail , data);
           return;
        }
        else{
          Node* newNode = new Node(data);
          Node* prev = NULL;
          Node* curr = head;

          while(position !=1){
            position--;
            prev= curr;
            curr = curr->next;
          }
          newNode->next = curr;
          prev->next = newNode; 

        }
    }


   //  int main(){
   //     //creation on static a node
   //    //  Node a;
   //    //  creation of dynamic allocation of node
   //     Node*first= new Node(10);
   //     Node*second= new Node(20);
   //     Node*third= new Node(30);
   //     Node*forth= new Node(40);
   //     Node*fifth= new Node(50);

   //     first->next=second;
   //     second->next=third;
   //     third->next=forth;
   //     forth->next=fifth;
   //     cout<<"Printing LL:"<<endl;
   //     Node*head=first;
   //     Node*tail = fifth;
   //     PrintLL(head);
   //     cout<<"Printting the length of LL: ";
   //     cout<<getLength(head)<<endl;

   //     insertAtHead(head, tail ,500);
   //     PrintLL(head);
   //     insertAtTail(head , tail , 300);
   //     PrintLL(head);
   //     return 0;
   //  }



   int main(){
      Node* head = NULL;
      Node* tail = NULL;

      insertAtHead(head, tail , 10);
      insertAtHead(head, tail , 20);
      insertAtHead(head, tail , 30);
      insertAtTail(head, tail, 40);
      insertAtTail(head, tail , 50);
      insertAtPosition(head, tail, 80, 4);
      insertAtPosition(head, tail, 90, 0);
      insertAtPosition(head, tail, 80, 41);
      PrintLL(head);
      return 0;
   }