#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(){
        this -> data = 0;
        this ->prev = NULL;
        this -> next = NULL;
    }
    Node(int data){
        this -> data = data;
        this ->prev = NULL;
        this -> next = NULL;
    }

    ~Node(){
        cout << "Node with value: " <<this -> data <<" deleted"<<endl;
    }
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
    cout << temp -> data <<" ";
    temp = temp ->next;
    }
}
int getLength(Node* &head){
   int len = 0;
   Node* temp = head; 
   while(temp != NULL){
    temp = temp ->next;
    len++;
   }
   return len;
}

void insertAtHead(Node* &head,Node* &tail,int data){
   if(head == NULL){
    // LL is empty
    Node* newNode = new Node(data);
    head = newNode;
    tail = newNode;
   }else{
    //   LL is not-empty
    // Step1: create a node
    Node* newNode = new Node(data);
    // Step2: 
    newNode -> next = head;
    // Step3:
    head ->prev = newNode;
    // Step4:
    head = newNode;
   }
}

void insertAtTail(Node* &head,Node* &tail,int data){
    Node* newNode = new Node(data);
    if(tail == NULL){
       newNode = head;
       newNode = tail;
    }
    else{
        // step1:create the newNode
        Node* newNode = new Node(data);
        // step2:tail next to newNode
        tail -> next = newNode;
        // step3:newNode next to tail
        newNode -> prev = tail;
        // step4:tail equal to newNode
        tail = newNode;
        
    }
}

void insertAtPosition(int position,Node* &head,Node* &tail,int data){
    if(head == NULL){
    // LL is empty
    Node* newNode = new Node(data);
    head = newNode;
    tail = newNode;
    return;
   }
//    LL is Not empty
if (position == 1){
    insertAtHead(head,tail,data);
    return;
}
int len =  getLength(head);
if(position >= len){
    insertAtTail(head,tail,data);
    return;
}

    // step1: find prev and curr
    
    int i = 1;
    Node* prevNode = head;
    while(i < position - 1){
       
       prevNode = prevNode -> next;
       i++;
    }
    Node* curr = prevNode -> next; //IM PORTNANT
    
    // Step2:Newnode bano
    Node* newNode = new Node(data);
    // stet3:prev next to newNode
    prevNode -> next = newNode;
    // step4:newNode prev to prevNode
    newNode -> prev = prevNode;
    // step5:curr prev to newNode
    curr -> prev = newNode;
    // step6:newNode to curr
    newNode -> next = curr;



}

void deleteFromPos(Node* &head, Node* &tail, int position) {
    if (head == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }

    // Single node case
    if (head->next == NULL) {
        Node* temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }

    // Delete first node
    if (position == 1) {
        Node* temp = head;
        head = head->next;
        head->prev = NULL;
        temp->next = NULL;
        delete temp;
        return;
    }

    int len = getLength(head);
    if (position > len) {
        cout << "Enter valid position" << endl;
        return;
    }

    // Delete last node
    if (position == len) {
        Node* temp = tail;
        tail = tail->prev;
        tail->next = NULL;
        temp->prev = NULL;
        delete temp;
        return;
    }

    // Delete from middle
    int i = 1;
    Node* left = head;
    while (i < position - 1) {
        left = left->next;
        i++;
    }

    Node* curr = left->next;
    Node* right = curr->next;

    left->next = right;
    right->prev = left;

    curr->next = NULL;
    curr->prev = NULL;

    delete curr;
}


int main(){
    Node* first = new Node(10);
    Node* second = new Node(20);
    Node* third= new Node(30);
    Node* head = first;
    Node* tail = third;


    first -> next = second;
    second -> prev = first;
    
    second -> next = third;
    third -> prev = second;   
    

    insertAtHead(head,tail,101);
    insertAtTail(head,tail,202);
    cout <<endl;

    // print(head); 
    insertAtPosition(4,head,tail,303);
    

    print(head);
    cout<<endl;

  deleteFromPos(head,tail,1);

  cout <<endl;
  print(head);
  cout << endl;
    return 0;
}