class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);   // last index where each character appeared
        long long res = 0;
        long long cur = 0;          // total appeal of all substrings ending at i

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            cur += i - last[c];     // substrings starting after last[c] gain a new distinct char
            res += cur;
            last[c] = i;
        }
        return res;
    }
};