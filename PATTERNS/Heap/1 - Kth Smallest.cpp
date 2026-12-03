#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int kthSmallest(vector<int> &arr, int k) {

        int n = arr.size();

        // Create a max heap to store the k smallest elements
        priority_queue<int> pq;

        // Insert the first k elements into the heap
        for(int i = 0; i < k; i++){
            pq.push(arr[i]);
        }

        // Process the remaining elements
        for(int i = k; i < n; i++){

            // If the current element is greater than or equal
            // to the largest element in the heap, skip it
            if(arr[i] >= pq.top())
                continue;

            // Remove the largest element from the heap
            pq.pop();

            // Insert the current smaller element
            pq.push(arr[i]);
        }

        // The top contains the kth smallest element
        return pq.top();
    }
};

int main() {
    vector<int> arr = {7, 10, 4, 3, 20, 15};
    int k = 3;

    Solution obj;

    int result = obj.kthSmallest(arr, k);

    cout << "Kth smallest element: " << result << endl;

    return 0;
}