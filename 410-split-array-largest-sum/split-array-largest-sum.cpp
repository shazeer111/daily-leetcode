class Solution {
private:
    bool canSplit(vector<int>& nums, int k, long long mid) {
        int subarrays = 1;
        long long sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (sum + nums[i] <= mid) {
                sum += nums[i];
            } else {
                subarrays++;
                sum = nums[i];
            }

            if (subarrays > k) return false;
        }

        return true;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(), nums.end());
        long long high = 0;

        for (int i = 0; i < nums.size(); i++) {
            high += nums[i];
        }

        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (canSplit(nums, k, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};