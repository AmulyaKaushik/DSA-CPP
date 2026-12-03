#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        int n = nums.size();

        // Create a min heap to maintain the k largest elements
        priority_queue<int, vector<int>, greater<int>> pq;

        // Insert the first k elements into the heap
        for(int i = 0; i < k; i++){
            pq.push(nums[i]);
        }

        // Process the remaining elements
        for(int i = k; i < n; i++){

            // If the current element is smaller than or equal
            // to the smallest element in the heap, skip it
            if(nums[i] <= pq.top())
                continue;

            // Remove the smallest element from the heap
            pq.pop();

            // Insert the current larger element
            pq.push(nums[i]);
        }

        // The top contains the kth largest element
        return pq.top();
    }
};

int main() {
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;

    Solution obj;

    int result = obj.findKthLargest(nums, k);

    cout << "Kth largest element: " << result << endl;

    return 0;
}