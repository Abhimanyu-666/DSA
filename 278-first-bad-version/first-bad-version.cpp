class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;
        while (low < high) {
            int mid = low + (high - low) / 2;
            isBadVersion(mid) ? high = mid : low = mid + 1;
        }
        return low;
    }
};