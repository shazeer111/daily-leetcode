class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
 
        // No non-empty subarray exists.
        if (n == 0) {
            return 0;
        }
 
        long long maxProduct = nums[0];
 
        for (int start = 0; start < n; start++) {
            long long currentProduct = 1;
 
            /*
             * Extend the current subarray one element
             * at a time and reuse its previous product.
             */
            for (int end = start; end < n; end++) {
                currentProduct *= nums[end];
 
                // Keep the best product among all ranges seen so far.
                if (currentProduct > maxProduct) {
                    maxProduct = currentProduct;
                }
            }
        }
 
        return maxProduct;
    }
};