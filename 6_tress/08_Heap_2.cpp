#include <iostream>
#include <algorithm> // Required for std::swap

using namespace std;

// Function to heapify a subtree rooted with node i
// This assumes a 1-based indexing for the heap nodes.
void heapify(int arr[], int n, int i) {
    int largest = i;          // Initialize largest as root
    int leftIndex = 2 * i;    // Left child index
    int rightIndex = 2 * i + 1; // Right child index

    // If left child is larger than root
    if (leftIndex <= n && arr[leftIndex] > arr[largest]) {
        largest = leftIndex;
    }

    // If right child is larger than current largest
    if (rightIndex <= n && arr[rightIndex] > arr[largest]) {
        largest = rightIndex;
    }

    // If largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]);

        // Recursively heapify the affected sub-tree
        heapify(arr, n, largest);
    }
}

// Function to build a Max-Heap from an array
void buildHeap(int arr[], int n) {
    // Start from the last non-leaf node and heapify downwards
    for (int i = n / 2; i >= 1; i--) {
        heapify(arr, n, i);
    }
}

void heapSort(int arr[],int n){
    
    while(n != 1){
   
    swap(arr[1],arr[n]);
    
    n--;
    heapify(arr,n,1);
    }
    
}

int main() {
    // Note: The -1 is a placeholder to allow for 1-based indexing
    int arr[] = {-1, 12, 15, 13, 11, 14};
    // The number of actual elements in the heap is 5, starting from index 1 to 5
    int n = 5;

    buildHeap(arr, n);

    cout << "Printing the heap :" << endl;
    // Iterate from 1 to n to print the actual heap elements
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Printing the heap:" << endl;
   
    heapSort(arr,n);
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
