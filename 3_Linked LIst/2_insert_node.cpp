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
};


// I want to insert a node right at the head of linked List

// void insertAtHead(Node* &head,int data){
    
//     // Step1:
//     Node* newNode = new Node(data);
//     // Step2:
//     newNode -> next = head;
//     // Step3:
//    head = newNode;
// }
// void print(Node *&head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout << temp->data <<" ";
//         temp = temp->next;
//     }
// }

// int main(){
//     Node* head = NULL;
//     insertAtHead(head,20);
//     insertAtHead(head,90);
//     insertAtHead(head,80);
//     insertAtHead(head,50);
//     cout << "Print the LL"<<endl;
//     print(head);
// }






// Insert at tail
// void insertAtHead(Node* &head,Node* &tail,int data){
    
//     // Step1:
//     Node* newNode = new Node(data);
//     // Step2:
//     newNode -> next = head;
//     // Step3:
//     // First node of linked list
//     if(head == NULL){
//         head = newNode;
//     }
//    head = newNode;
// }
// void print(Node *&head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout << temp->data <<" ";
//         temp = temp->next;
//     }
// }

// void insertAtTail(Node* &head,Node* &tail,int data){
//     // Step1:create the Node
//     Node* newNode = new Node(data);

//     // Step2:connect to newNode
//     if(tail == NULL){
//         // First node abb add ho rha ha // LL is empty
//         head = newNode;
//         tail = newNode;

//     }else{
//       tail -> next = newNode;
//     }
//     // Step3:update tail
    
//     tail = newNode;
    
// }
// // void print(Node *&tail){
// //     Node* temp = tail;
// //     while(temp != NULL){
// //         cout << temp->data <<" ";
// //         temp = temp->next;
// //     }
// // }

// int main(){
//     Node* head = NULL;
//     Node* tail = NULL;
//     insertAtHead(head,tail,90);
//     insertAtHead(head,tail,20);
//     // insertAtTail(head,tail,80);
//     // insertAtTail(head,tail,50);

//     print(head);
// }


// One more of inserting the node the end when the LL is empty

// Insert at tail
// void insertAtHead(Node* &head,Node* &tail,int data){
//     if(head == NULL){
//         Node* newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
        
//     }else{
//     // Step1:
//     Node* newNode = new Node(data);
//     // Step2:
//     newNode -> next = head;
//     // Step3:
//     head = newNode;
// }
// }
// void print(Node *&head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout << temp->data <<" ";
//         temp = temp->next;
//     }
// }

// void insertAtTail(Node* &head,Node* &tail,int data){
//     if(head == NULL){
//         Node* newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
       
//     }else{

//     // Step1:create the Node
//     Node* newNode = new Node(data);

//     // Step2:connect to newNode
    
//       tail -> next = newNode;
    
//     // Step3:update tail
    
//     tail = newNode;
// }
    
// }
// // void print(Node *&tail){
// //     Node* temp = tail;
// //     while(temp != NULL){
// //         cout << temp->data <<" ";
// //         temp = temp->next;
// //     }
// // }

// int main(){
//     Node* head = NULL;
//     Node* tail = NULL;
//     insertAtHead(head,tail,90);
//     insertAtHead(head,tail,20);
//     insertAtTail(head,tail,80);
//     insertAtTail(head,tail,50);

//     print(head);
// }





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



    insertAtPosition(101,10,head,tail);
    print(head);
    cout <<endl;
    cout <<"head:"<<head -> data <<endl;
    cout <<"tail:"<<tail -> data <<endl;
    
    


}
