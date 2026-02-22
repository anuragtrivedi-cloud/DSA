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

Node* sortZeroOneTwo(Node* &head){
    Node* zerohead = new Node(-1);
    Node* zeroTail = zerohead;

    Node* onehead = new Node(-1);
    Node* oneTail = onehead;

    Node* twohead = new Node(-1);
    Node* twoTail = twohead;

    Node* curr = head;
    while(curr != NULL){
        if(curr -> data == 0){
            // take out the zero wali node
            Node* temp = curr;
            curr = curr -> next;
            temp -> next = NULL;
            // insert in ZeroHead
            zeroTail-> next = temp;
            zeroTail = temp;
            
        }
        else if(curr -> data == 1){
            Node* temp = curr;
            curr = curr -> next;
            temp -> next = NULL;
            // insert in oneHead
            oneTail -> next = temp;
            oneTail = temp;

        }
        else if(curr -> data == 2){
            Node* temp = curr;
            curr = curr -> next;
            temp -> next = NULL;
            // insert in TwoHead
            twoTail -> next = temp;
            twoTail = temp;

        }
    }
    //    ab yha pr , zero,one,two LL ready h
    
    // modify one wali list
    Node* temp = onehead;
    onehead = onehead -> next;
    temp -> next = NULL;
    delete temp;

    // modify two wali list
    temp = twohead;
    twohead = twohead -> next;
    temp -> next = NULL;
    delete temp;

    // join list
    if(onehead != NULL){
        // one wali list is non empty
        // zero wali list ko one vali list sa atach karo
        zeroTail -> next =  onehead;
        if(twohead != NULL){
            oneTail -> next = twohead;
        }
    }
    else{
        // one wali list is empty
        if(twohead != NULL){
           zeroTail -> next = twohead;
        }

    }
    // remove zerohead dummy node
    temp = zerohead;
    zerohead = zerohead -> next;
    temp -> next = NULL;
    delete temp;

    // return head of the mpdified LL
    return zerohead;

  }
    


int main(){
    Node* head = new Node(1);
    Node* first = new Node(0);
    Node* second = new Node(2);
    Node* third = new Node(0);
    Node* fourth = new Node(2);
    Node* fifth = new Node(0);
    Node* sixth = new Node(1);
    Node* seventh = new Node(2);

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
    Node* temp = NULL;
    head = sortZeroOneTwo(head);
    print(head);

}