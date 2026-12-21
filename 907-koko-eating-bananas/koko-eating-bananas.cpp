
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high) {
            int mid = low + (high - low) / 2;

            long long totalH = calculateTotalHours(piles, mid);

            if(totalH <= h) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }

    long long calculateTotalHours(vector<int>& piles, int hourly) {
        long long totalH = 0;

        int n = piles.size();

        for(int i = 0; i < n; i++) {
            totalH += ceil((double)piles[i] / (double)hourly);
        }

        return totalH;
    }
};
