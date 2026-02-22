// inorder -> LNR
// preOrder -> NLR
// postOrder -> LRN

// L -> left
// R -> right
// N -> node


#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
        int data;
        node* left;
        node* right;
    
    node(int d){
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;

    }
        
};

node* bulidTree(node* root){
    cout <<"Enter the data: "<<endl;
    int data;
    cin >> data;
    root = new node(data);

    if(data == -1){
        return NULL;
    }

    cout <<"Enter data for inserting in left of "<<data<<endl;
    root -> left = bulidTree(root->left);
    cout <<"Enter data for inserting in right of "<<data<<endl;
    root -> right = bulidTree(root->right);

    return root;


}


void inorder(node* root){
    // base case
    if(root == NULL){
        return;
    }

    inorder(root -> left);
    cout << root -> data <<endl;
    inorder(root -> right);


}
void preOrder(node* root){
    // base case
    if(root == NULL){
        return;
    }

    cout << root -> data <<endl;
    preOrder(root -> left);
    preOrder(root -> right);


}
void posOrder(node* root){ // LRN
    // base case
    if(root == NULL){
        return;
    }

   
    posOrder(root -> left);
    posOrder(root -> right);
    cout << root -> data <<endl;


}



void levelOrderTraversal(node* root){
    queue<node*> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        node* temp = q.front();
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
            if(temp -> left){
                q.push(temp -> left);
            }
            if(temp -> right){
                q.push(temp -> right);
            }
        }
    }
    
}
void buildFromlevelOrder(node* &root){
    queue<node*> q;
    cout<<"Enter data for root: "<<endl;
    int data;
    cin >> data;
    root = new node(data);
    q.push(root);

    while(!q.empty()){
        node* temp = q.front();
        q.pop();

        cout << "Enter left node for: "<<temp -> data << endl;

        int leftData;
        cin >> leftData;

        if(leftData != -1){
           temp -> left = new node(leftData);
           q.push(temp -> left);
        }

        cout <<"Enter right node for: "<<temp -> data<<endl;
        int rightData;
        cin >> rightData;

        if(rightData != -1){
            temp -> right = new node(rightData);
            q.push(temp -> right);
        }
    }
}

int main(){
    node* root = NULL;

    // creating a tree
    root = bulidTree(root);

   
/*
    cout <<"inorder tarnsversal is:";
    inorder(root);
    cout <<"posOrder tarnsversal is:";
    preOrder(root);
    cout <<"posOrder tarnsversal is:";
    posOrder(root);

    */


    // buildFromlevelOrder(root);
    levelOrderTraversal(root);
}