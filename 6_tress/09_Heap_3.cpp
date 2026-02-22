#include <iostream>
#include<queue>
using namespace std;

int main(){

// max heap
    // priority_queue<int>pq;
    // pq.push(3);
    // pq.push(6);
    // pq.push(9);
    // pq.push(4);
    // pq.push(8);

    //  cout <<"top element: "<<pq.top()<<endl;
    // pq.pop();
    // cout <<"top element: "<<pq.top()<<endl;
    // pq.pop();
    // cout <<"top element: "<<pq.top()<<endl;
    // pq.pop();
    // cout <<"top element: "<<pq.top()<<endl;
    // pq.pop();
    // cout <<"top element: "<<pq.top()<<endl;
    // pq.pop();
    // cout <<"Size: "<<pq.size()<< endl;
    // pq.pop();






    // min-heap
    priority_queue<int,vector<int>,greater<int>>pq;

    pq.push(3);
    pq.push(6);
    pq.push(9);
    pq.push(4);
    pq.push(8);
    

    cout <<"top element: "<<pq.top()<<endl;
    pq.pop();
    cout <<"top element: "<<pq.top()<<endl;
    pq.pop();
    cout <<"top element: "<<pq.top()<<endl;
    pq.pop();
    cout <<"top element: "<<pq.top()<<endl;
    pq.pop();
    cout <<"top element: "<<pq.top()<<endl;
    pq.pop();
    cout <<"Size: "<<pq.size()<< endl;
    pq.pop();

   
}


// is binary tree heap

class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class Solution {
  public:
   int countNode(Node* root){
        int c = 0;
        if(root == NULL) return 0;
        return 1 + countNode(root->left) + countNode(root->right);
    }
    bool solve(Node* root,int i,int nodeCount){
        if(root == NULL) return true;
        if(i >= nodeCount) return false;
        else{
            bool left = solve(root->left,2*i+1,nodeCount);
            bool right = solve(root->right,2*i+2,nodeCount);
            return (left && right);
        }
    }
    bool isCBT(Node* root) {
        int i=0;
        int totalCount = countNode(root);
        return solve(root,i,totalCount);
    }
    
    bool isMaxHeap(Node* root){
        // leaf Node
        if(root->left == NULL && root->right==NULL) return true;
        
         // only left child
        if (root->right == NULL) {
            return root->data >= root->left->data &&
                   isMaxHeap(root->left);
        }
        
           // two children
        return (root->data >= root->left->data &&
                root->data >= root->right->data &&
                isMaxHeap(root->left) &&
                isMaxHeap(root->right));
    }
    bool isHeap(Node* root) {
        // code here
       return isCBT(root) && isMaxHeap(root);
        
    }
};





// merge two binary max heaps
class Solution {
  public:
  void heapify(vector<int> &arr, int n, int i) {
    int largest = i;          // Initialize largest as root
    int leftIndex = 2 * i +1;    // Left child index
    int rightIndex = 2 * i + 2; // Right child index

    // If left child is larger than root
    if (leftIndex < n && arr[leftIndex] > arr[largest]) {
        largest = leftIndex;
    }

    // If right child is larger than current largest
    if (rightIndex < n && arr[rightIndex] > arr[largest]) {
        largest = rightIndex;
    }

    // If largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]);

        // Recursively heapify the affected sub-tree
        heapify(arr, n, largest);
    }
}
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        // Step 1:merge both array into one
        vector<int> ans;
      
        for(auto i:a){
            ans.push_back(i);
        }
        
        for(auto i:b){
            ans.push_back(i);
        }
        
        // step2: build heap using merged array
        int size = n + m;
        for(int i=(size/2)-1;i>=0;i--){
            heapify(ans,size,i);
        }
        return ans;
    }
};