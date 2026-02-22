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

Node* reverse(Node* head) {
    Node* prevNode = NULL;
    Node* curr = head;
    Node* forward = NULL;

    while (curr != NULL) {
        forward = curr->next;
        curr->next = prevNode;
        prevNode = curr;
        curr = forward;
    }
    return prevNode;
}


bool checkisPalindrome(Node* &head){
    if(head == NULL){
        cout << "LL is empty"<<endl;
        return true;
    }
    if(head -> next == NULL){
        return true;
    }

    // >1 node in LL
    // stepA: find the middle node
    Node* slow = head;
    Node* fast = head -> next;
    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast -> next;
            slow = slow -> next;
        }
    }
    // slow is at middle

    // StepB: revrse the LL after the middle node
    Node* reverseLLKahead = reverse(slow -> next);

    slow -> next = reverseLLKahead ;

    // stepC: start comparision
    Node* temp1 = head;
    Node* temp2 = reverseLLKahead;
    while(temp2 != NULL){
        if(temp1 -> data != temp2 -> data){
            // not a palindrome
            return false;
        }else{
            // if data is equal, then aage badh jao
            temp1 = temp1 -> next;
            temp2 = temp2 -> next;
        }
    }
    return true;

}

int main(){
    Node* head = new Node(10);
    Node* first = new Node(20);
    Node* second = new Node(30);
    Node* third = new Node(40);
    Node* fourth = new Node(40);
    Node* fifth = new Node(30);
    Node* sixth = new Node(20);
    Node* seventh = new Node(10);

    head -> next = first;
    first -> next = second;
    second -> next = third;
    third -> next = fourth;
    fourth -> next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = NULL;


    print(head);

bool isPalindrome = checkisPalindrome (head);

if(isPalindrome){
    cout << "LL is the palindrome"<<endl;
}else{
    cout << "LL is the not palindrome"<<endl;
}


}