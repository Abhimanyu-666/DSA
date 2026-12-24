class Solution {
public:
    int bulbSwitch(int n) {
        long long lo = 0, hi = 31623;   // 31623^2 > 10^9
        while (lo < hi) {
            long long mid = (lo + hi + 1) / 2;
            if (mid * mid <= n) lo = mid;
            else hi = mid - 1;
        }
        return (int)lo;
    }
};