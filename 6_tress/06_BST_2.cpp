#include<iostream>
#include<queue>
using namespace std;

class Node{
   public:
   Node* left;
   Node* right;
   int data;

   Node(int data){
        this -> data =  data;
        this ->left = NULL;
        this -> right = NULL;
    }
};

Node* insertInToBST(Node* root, int data){
    if(root == NULL) {
       root = new Node(data);
       return root;
    }
    
    if(root->data > data){
        root->left = insertInToBST(root->left,data);
    }
     else{
         // insert into right
         root -> right = insertInToBST(root->right,data);
    }
    return root;
}
void takeInput(Node* &root){
    int data;
    cin >> data;
    while(data != -1){
        root = insertInToBST(root,data);
        cin >> data;
    }
 }
void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        // A
        Node* temp = q.front();
        // B
        q.pop();
       
        if(temp == NULL){
            // purana level complete traverse ho chuka hai
            cout << endl;
            if(!q.empty()){
                // queue still has some child nodes
                q.push(NULL);
            }
        }
        else{
            // C
            cout << temp->data<<" ";
            // D
            if(temp -> left){
                q.push(temp -> left);
            }
            if(temp -> right){
                q.push(temp -> right);
            }
        }
    }
    
}


Node* inorderTravesalBST(int inorder[],int s,int e){
    // base case
    if(s > e)
    return NULL;

    int mid = (s+e) / 2;
    int element = inorder[mid];
    Node* root = new Node(element);

    root -> left = inorderTravesalBST(inorder,s,mid-1);
    root -> right = inorderTravesalBST(inorder,mid+1,e);

    return root;

}

// convert the bst into the doubly linked list
void convertIntoSortedDLL(Node* root,Node* & head){
    // base case
    if(root == NULL)
        return;
    
    // right subtree into LL
    convertIntoSortedDLL(root->right,head);

    // atach root node
    root->right = head;

    if(head != NULL)
        head -> left = root;
    
    // update head
    head = root;

    // left subtree linked list
    convertIntoSortedDLL(root->left,head);
}

void printLinkedList(Node* head){
    Node* temp = head;
    cout << endl;
    while(temp != NULL){
        cout << temp->data <<" ";
        temp = temp ->right;
    }
    cout << endl;
}

int main(){
    int inorder[]={1,2,3,4,5,6,7,8};
    int s=0;
    int e=7;
    Node* root = inorderTravesalBST(inorder,s,e);
    levelOrderTraversal(root);

    cout << "Printing sorted linked list:" <<endl;
    Node* head = NULL;
    convertIntoSortedDLL(root,head);
    printLinkedList(head);
    

}