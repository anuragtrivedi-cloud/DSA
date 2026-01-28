// firstly make the tree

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

int height(node* root){
    if(root == NULL) return 0;

    int left = height(root -> left);
    int right = height(root -> right);
    
    int h = max(left,right) + 1;
    

    return h;
}
int main(){
    node* root = NULL;
    
    // creating a tree
    root = bulidTree(root);
    cout<< "height of the tree: "<<height(root);
    



}