class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int hi = nums[0], lo = nums[0], best = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];
            if (x < 0) swap(hi, lo);   // a negative flips big and small

            hi = max(x, hi * x);       // start fresh or extend
            lo = min(x, lo * x);
            best = max(best, hi);
        }
        return best;
    }
};