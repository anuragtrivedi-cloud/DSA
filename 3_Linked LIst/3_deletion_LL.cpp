#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(){
        this->data = 0;
        this->next = NULL;
    }
    Node(int data){
        this->data = data;
        this->next = NULL;
    }

    // TODO: Write a destructor to delte a node
    ~Node(){
        // write  your code here
        cout << "Node with value: "<< this -> data<<" " << "delete" <<endl;
    }
};

// Insert at any position in the LL

void insertAtHead(Node* &head,Node* &tail,int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        
    }else{
    // Step1:
    Node* newNode = new Node(data);
    // Step2:
    newNode -> next = head;
    // Step3:
    head = newNode;
}
}
void print(Node *&head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        temp = temp->next;
    }
}

void insertAtTail(Node* &head,Node* &tail,int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
       
    }else{

    // Step1:create the Node
    Node* newNode = new Node(data);

    // Step2:connect to newNode
    
      tail -> next = newNode;
    
    // Step3:update tail
    
    tail = newNode;
}
    
}
int findLength(Node* &head){
  int len = 0;
  Node* temp = head;
  while(temp != NULL){
    temp = temp -> next;
    len++;
  }
  return len;
}





void insertAtPosition(int data,int position,Node* &head,Node* &tail){
      // Step2:create the node
    Node* newNode = new Node(data);
    // if(head == NULL){
    //     head = newNode;
    //     tail = newNode;
    // }
    
    // Step1:Find the position: Prev & curr

    // staring ma insert karna ho tho
    if(position == 0){
        // Insert at head
        insertAtHead(head,tail,data);
        return;
    }
    
    // ending ma insert karna ho tho
    int len = findLength(head);
    if(position >= len){
      insertAtTail(head,tail,data);
      return;
    }
    
    // baki bacchi hoi postion ma insert karna ho tho
    int i = 1;
    Node* prev = head;
    while(i < position){
       prev = prev -> next;
       i++;
    }  
    Node* curr = prev -> next;
    
    

    // Step3:
    newNode -> next = curr;
    // Step4:
    prev -> next  = newNode;

    }

    void deleteNode(int position,Node *&head, Node* &tail){
        if(head == NULL){
            cout << "Cannot delete,LL is empty";
            return;
        }

        // Delete the first Node
        if(position == 1 ){
            Node* temp = head;
            head = head -> next;
            temp -> next = NULL;
            delete temp;
            return;
        }

        // Delete the Middle Node
        int len = findLength(head);
        if(position == len){
            // find prev
            int i=1;
            Node* prev = head;
            while(i < position-1){
                prev = prev -> next;
                i++;
            }
            // step2:
            prev -> next = NULL;
            // step3:
            Node* temp = tail;
            // step4:
            tail = prev;
            // step5:
            delete temp;
            return;
        }

        // Delete the Middle Node
        // step1:FInd the prev node
        Node* prev = head;
        int i=1;
        while(i < position -1){
           prev = prev -> next;
           i++; 
        }
        Node* curr = prev -> next;
        // step2: prev ka next ko curr ka next ka equal
        prev -> next = curr -> next;
        // step3: 
        curr -> next = NULL;
        // step4:
        delete curr;
        return;
    }




int main(){
    Node* head = NULL;
    Node* tail = NULL;
    insertAtHead(head,tail,90);
    insertAtHead(head,tail,20);
    insertAtTail(head,tail,80);
    insertAtTail(head,tail,50);
    insertAtTail(head,tail,77);
    insertAtHead(head,tail,99);

    print(head);
     cout <<endl;
    cout <<"head:"<<head -> data <<endl;
    cout <<"tail:"<<tail -> data <<endl;
  
    cout <<endl;



    // insertAtPosition(101,10,head,tail);
    // print(head);
    // cout <<endl;
    // cout <<"head:"<<head -> data <<endl;
    // cout <<"tail:"<<tail -> data <<endl;
    
    deleteNode(3,head,tail);
    print(head);


}