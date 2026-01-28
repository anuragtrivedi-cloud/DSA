/*  Tree node
struct Node
{
    int data;
    Node* left, * right;
}; */

#include<iostream>
#include<queue>
using namespace std;

class Node{
    public:
        int data;
        Node* left;
        Node* right;
    
    Node(int d){
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;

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


// Should return true if tree is Sum Tree, else false

     pair<int,bool> isSum(Node* root) {
        // base case
        if(root == NULL){
        pair<int,bool> p = make_pair(0,true);
        return p;
        }
        
        if(root -> left == NULL && root -> right == NULL ){
        pair<int,bool> p = make_pair(root -> data,true);
        return p;
        }
        
        pair<int,bool> leftAns = isSum(root -> left);
        pair<int,bool> rightAns = isSum(root -> right);
        
        bool left = leftAns.second;
        bool right = rightAns.second;
        
        bool cmbne = leftAns.first + rightAns.first == root -> data;
        
        pair<int,bool> ans;
        if(left && right && cmbne){
            ans.first = root->data + leftAns.first + rightAns.first;
            ans.second = true;
        }
        else{
            ans.second = false;
        }
        return ans;
    }
    
    bool isSumTree(Node* root) {
      return isSum(root).second;
    }
