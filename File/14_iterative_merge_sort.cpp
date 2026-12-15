// C++ program to perform
// iterative merge sort.
#include <iostream>
#include <vector>
using namespace std;

// Helper function to merge two sorted portions of the vector
void merge(vector<int>& arr, vector<int>& temporary, int left, int mid, int right) {
    int first = left;
    int second = mid + 1;
    int output = left;

    while (first <= mid && second <= right) {
        if (arr[first] <= arr[second]) {
            temporary[output++] = arr[first++];
        } else {
            temporary[output++] = arr[second++];
        }
    }
    while (first <= mid) {
        temporary[output++] = arr[first++];
    }
    while (second <= right) {
        temporary[output++] = arr[second++];
    }
    for (int i = left; i <= right; ++i) {
        arr[i] = temporary[i];
    }
}

// Main sorting function
void mergeSort(vector<int>& arr) {
    int n = arr.size();
    vector<int> temporary(n);
    

    for (int currSize = 1; currSize <= n-1;currSize = 2*currSize) {

        for (int leftStart = 0; leftStart < n-1;leftStart += 2*currSize) {
            
            int mid = min(leftStart + currSize - 1, n-1);
            int rightEnd = min(leftStart + 2*currSize - 1, n-1);
            
            merge(arr, temporary, leftStart, mid, rightEnd);
        }
    }
}

int main() {
    vector<int> arr = {4, 1, 3, 9, 7};
    
    mergeSort(arr);
    for (auto val: arr) 
        cout << val << " ";

}