#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;

    Node(){
        this -> data = data;
        this -> next = NULL;
        this -> prev = NULL;
    }
    Node(int data){
        this -> data = data;
        this -> next = NULL;
        this -> prev = NULL;
    }

};

void print(Node* head){
    Node* temp = head ;
    while (temp != NULL)
    {
        cout << temp -> data <<" ";
        temp  = temp -> next;
    }
    
}

Node* removeDuplicate(Node* &head){
    if(head == NULL){
        cout << "Empty LL"<<endl;
        return head;
    }
    if(head -> next == NULL){
        cout << "single node in LL"<<endl;
        return head;
    }
   Node* temp1 = head;
   Node* temp2 = head;
   temp1 = temp1 -> next;
   while(temp1 != NULL){
    if(temp1 -> data != temp2 -> data){
        // Node* faltuNode = temp2 -> next ;
        temp1 = temp1 -> next;
        temp2 = temp2 -> next;
        // faltuNode -> next = NULL;
        // delete faltuNode;

    }
    else{
        temp2 -> next = temp1 -> next;
        temp1 = temp1 ->next;
    }
   }
   return head;
}

int main(){
    Node* head = new Node(10);
    Node* first = new Node(20);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60);
    Node* seventh = new Node(60);

    head -> next = first;
    first -> next = second;
    second -> next = third;
    third -> next = fourth;
    fourth -> next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = NULL;

    print (head);
    cout <<endl;
    head = removeDuplicate(head);
    print(head);

}