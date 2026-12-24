class Solution {
public:
    // Find the kth missing positive using binary search.
    int findKthPositive(vector<int>& arr, int k) {
        int left = 0;
        int right = static_cast<int>(arr.size()) - 1;
 
        while (left <= right) {
            int mid = left + (right - left) / 2;
 
            // Exactly mid + 1 values are present through arr[mid].
            int missing = arr[mid] - (mid + 1);
 
            if (missing < k) {
                // The answer comes after arr[mid].
                left = mid + 1;
            } else {
                // An earlier value may already reach k.
                right = mid - 1;
            }
        }
 
        // left counts the array values before the answer.
        return left + k;
    }
};