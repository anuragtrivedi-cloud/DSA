#include<iostream>
#include<queue>
#include<limits.h>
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

// For the Largest BST in the binary tree
class NodeData {
    public:
    int size;
    int minVal;
    int maxVal;
    bool validBST;

    NodeData(int size,int max,int min,bool valid){
       this -> size = size;
       minVal = min;
       maxVal = max;
       validBST = valid;
    }
};
Node* bulidTree(Node* root){
    cout <<"Enter the data: "<<endl;
    int data;
    cin >> data;
    root = new Node(data);

    if(data == -1){
        return NULL;
    }

    cout <<"Enter data for inserting in left of "<<data<<endl;
    root -> left = bulidTree(root->left);
    cout <<"Enter data for inserting in right of "<<data<<endl;
    root -> right = bulidTree(root->right);

    return root;


}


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


// doubly Linked list to BST
Node* doublleLLtoBST(Node* &head,int n){
    // base case
    if(n <= 0 || head == NULL) return NULL;

    Node* leftSubtree = doublleLLtoBST(head,n-1-n/2);

    Node* root = head;

    root->left = leftSubtree;

    head = root -> right; // remember this line  

    root -> right = doublleLLtoBST(head,n/2);

   
    return root;
}


// Largest BST  in the Binary tree
NodeData findLargestBST(Node* root,int &ans){
   if(root == NULL){
    NodeData temp(0,INT_MIN,INT_MAX,true);
    return temp;
   }

   NodeData leftKaAns = findLargestBST(root->left,ans);
   NodeData rightKaAns = findLargestBST(root->right,ans);
   
   //Checking starts here
   NodeData currNodeKaAns( leftKaAns.size + rightKaAns.size + 1,max(root->data,rightKaAns.maxVal),min(root->data,leftKaAns.minVal),false);

//    currNodeKaAns.size = leftKaAns.size + rightKaAns.size + 1;
//    currNodeKaAns.maxVal = max(root->data,rightKaAns.maxVal);
//    currNodeKaAns.maxVal = min(root->data,leftKaAns.minVal);

   if(leftKaAns.validBST && rightKaAns.validBST && (root->data > leftKaAns.maxVal && root->data < rightKaAns.minVal)){
    currNodeKaAns.validBST = true;
   }
   else{
    currNodeKaAns.validBST = false;
   }
   
   if(currNodeKaAns.validBST){
    ans = max(ans,currNodeKaAns.size);
   }
   return currNodeKaAns;
   


}

int main(){
    // int inorder[]={1,2,3,4,5,6,7,8};
    // int s=0;
    // int e=7;
    // Node* root = inorderTravesalBST(inorder,s,e);
    // levelOrderTraversal(root);

    // cout << "Printing sorted linked list:" <<endl;
    // Node* head = NULL;
    // convertIntoSortedDLL(root,head);
    // printLinkedList(head);

    // Node* root1 = NULL;
    // root1 = doublleLLtoBST(head,8);
    // cout << "Level order traversal for root1:"<<endl;
    // levelOrderTraversal(root1);


    // Hard code for the Binary tree
    Node* root = NULL;
    // Node* first = new Node(2);
    // Node* second = new Node(4);
    // Node* fourth = new Node(1);
   

    // root->left = first;
    // root->right = second;
    // first->left = third;
    // first->right = fourth;
  
    

    cout <<"Printing the tree"<<endl;
    root = bulidTree(root);
    levelOrderTraversal(root);
    
    
    int ans = 0;
    findLargestBST(root,ans);
    cout << "Largest BST in the Binary tree: "<< ans <<endl;

    


    

}