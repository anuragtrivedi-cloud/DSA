#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* prev;
    Node* next;
  
    Node(){
        this -> data = 0;
        this -> prev = NULL;
        this -> next = NULL;
    }
    Node(int data){
        this -> data = data;
        this -> prev = NULL;
        this -> next = NULL;
    }

};

void print(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp -> data <<" ";
        temp = temp -> next;
    }
}

int getLength(Node* head){
    int len = 0;
    Node* temp = head;
    while (temp != NULL)
    {
        temp = temp -> next;
        len++;
    }
    return len;
}

bool checkForLoop(Node* &head){
    if(head == NULL){
        return true;
    }
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast -> next;
            slow = slow -> next;
        }
        if(slow == fast){
            // loop present
            return true;
        }
          
    }
    // fast NULL hogaya tho koi loop nhi hoga
        
     return false;
}

Node* startPointLoop(Node* &head){
    if(head == NULL){
        return NULL ;
    }
    Node* slow = head;
    Node* fast = head;
    Node* prevNode = fast;

    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast -> next;
            slow = slow -> next;
        }
        if(slow == fast){
            // loop present
            slow = head;
            break;
        }
    }
        while (fast != slow)
        {
            fast = fast -> next;
            slow = slow  -> next;
            
        }
        return slow;
    
    
}

Node* removeLoop(Node* &head){
    if(head == NULL){
        return NULL ;
    }
    Node* slow = head;
    Node* fast = head;
    Node* prevNode = fast;

    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            
            fast = fast -> next;
            slow = slow -> next;
        }
        
        if(slow == fast){
            // loop present
            slow = head;
            break;
        }
    }
        while (fast != slow)
        {
            prevNode = fast;
            fast = fast -> next;
            slow = slow  -> next;
            
        }
        prevNode -> next = NULL;
        return slow;
    
    
}

int main(){
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60);
    Node* seventh = new Node(70);
    Node* eight = new Node(80);
    Node* ninth = new Node(90);
    head -> next = second;
    second -> next = third;
    third -> next = fourth;
    fourth -> next = fifth;
    fifth -> next = sixth;
    sixth -> next = seventh;
    seventh -> next = eight;
    eight -> next = ninth;
    ninth -> next = fifth;

    cout << "Loop is present or not:" << checkForLoop(head)<<endl;
    cout << "Starting point of the loop:" << startPointLoop(head) -> data<<endl;
    removeLoop(head) ;
    print(head);


}