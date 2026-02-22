#include<iostream>
#include<queue>
using namespace std;

class Node {
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* insertIntoBST(Node* root,int data ){
        
    if(root == NULL){
        // this is the first node we have to create
        root = new Node(data);
        return root;
    }
    // no the first node

    if(root ->data > data){
        // insert in left 
        root -> left = insertIntoBST(root->left,data);
    }
    else{
         // insert into right
         root -> right = insertIntoBST(root->right,data);
    }
    return root;
        
}
void takeInput(Node* &root){
    int data;
    cin >> data;
    while(data != -1){
        root = insertIntoBST(root,data);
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

void postOrderTravesal(Node* root){
    // LRN
    if(root == NULL) 
      return;
    
    postOrderTravesal(root->left);
    postOrderTravesal(root->right);
    cout << root->data << " ";

}
void inOrderTravesal(Node* root){
    // LNR
    if(root == NULL) 
      return;
    
    inOrderTravesal(root->left);
    cout << root->data << " ";
    inOrderTravesal(root->right);
    

}
void preOrderTravesal(Node* root){
    // NLR
    if(root == NULL) 
      return;

    cout << root->data << " ";
    preOrderTravesal(root->left);
    preOrderTravesal(root->right);
    

}


Node* findNodeInBST(Node*root,int target){
    if(!root) return NULL;

    // root data is greater than target
    if(root->data > target) 
        findNodeInBST(root->left,target);
    // root data is less than target
    else if(root->data < target)
        findNodeInBST(root->right,target);
    else{
        return root;
    }


}

int maxVal(Node* root){
    Node* temp = root;
    if(temp == NULL){
       return -1;
    }

    while(temp->right != NULL){
        temp = temp -> right;
    }
    return temp -> data;
}
int minVal(Node* root){
    Node* temp = root;
    if(temp == NULL){
       return -1;
    }

    while(temp->left != NULL){
        temp = temp -> left;
    }
    return temp -> data;
}

Node* deleteNodeInBST(Node* root,int target){
    cout <<"receved request of deleting node:"<<root->data<<endl;
    //  base case
    if(root == NULL)
      return root;
    
    if(root->data == target){
    // step 1
    Node* temp = findNodeInBST(root,target);
    // I want to delete temp
    if(temp->left == NULL && temp->right==NULL){
        // last Node
        delete temp;
        return NULL;
    }
    else if(temp->left == NULL && temp->right!=NULL){
        Node* child = root->right;
        delete temp;
        return child;
    }
    else if(temp->left != NULL && temp->right==NULL){
       Node* child = root->left;
        delete temp;
        return child;
    }
    else if(temp->left != NULL && temp->right != NULL){
        //  dono child exist karte h
        // inorder predecessor of left subtree -> left subtree ma max value
        int inorderpre = maxVal(temp->left);
        temp->data = inorderpre;
        temp ->left = deleteNodeInBST(temp->left,inorderpre);
        return root;
    }
}
    else if(root->data < target){
        root -> right =deleteNodeInBST(root->right,target);
    }
    else if(root->data > target){
        root->left = deleteNodeInBST(root->left,target);
    }
    return root;
}

int main(){
    Node* root = NULL;
    cout <<"Enter the data for Node:"<<endl;
    takeInput (root);
    cout <<"Printing the tree:"<<endl;
    levelOrderTraversal(root);

    // cout <<"printing postOrder:"<<" ";
    // postOrderTravesal(root);
    // cout <<endl;
    // cout <<"printing preOrder"<<" ";
    // preOrderTravesal(root);
    //  cout <<endl;
    // cout <<"printing inOrder"<<" ";
    // inOrderTravesal(root);
    // cout <<endl;

    // cout <<findNodeInBST(root,1);

    // cout <<endl;
    // cout <<"Minimum value:"<<minVal(root)<<endl;
    // cout <<"Maximum value:"<<maxVal(root)<<endl;

    // deleteNodeInBST(root,15);
    // levelOrderTraversal(root);
    return 0;
}