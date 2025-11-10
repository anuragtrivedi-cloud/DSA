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

int postionFromEnd(Node* &head, int &pos, int &ans){
    if(head == NULL){
        cout << "IN NULL";
         return 0;

    }
    postionFromEnd(head -> next,pos,ans);
    

    if(pos == 0){
        cout << "Not Null";
       ans = head -> data ;
    }
    pos --;
   
 return ans;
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
    int pos = 4;
    int ans = -1;

    cout << postionFromEnd(head,pos,ans) ;
    
   

}