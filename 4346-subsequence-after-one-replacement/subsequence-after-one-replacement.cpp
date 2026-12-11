
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> pre(n + 1, -1);
        vector<int> suf(n + 1, m);

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i])
                j++;

            if (j == m) break;

            pre[i + 1] = j++;
        }

        if (pre[n] != -1)
            return true;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i])
                j--;

            if (j < 0) break;

            suf[i] = j--;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] == -1 && i > 0)
                continue;

            if (suf[i + 1] == m && i + 1 < n)
                continue;

            if (pre[i] + 1 < suf[i + 1])
                return true;
        }

        return false;
    }
};
