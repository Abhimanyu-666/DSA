class Solution {
public:
    string a, b;
    int n1, n2;
    vector<signed char> memo;

    int idx(int i, int j, int diff) {
        return (i * (n2 + 1) + j) * 2001 + (diff + 1000);
    }

    bool dfs(int i, int j, int diff) {
        if (i == n1 && j == n2) return diff == 0;
        signed char &m = memo[idx(i, j, diff)];
        if (m != -1) return m;

        bool res = false;

        // Consume a number from s1 (only if s1 is not already ahead)
        if (!res && i < n1 && isdigit(a[i]) && diff <= 0) {
            int num = 0;
            for (int k = i; k < n1 && isdigit(a[k]) && k < i + 3; k++) {
                num = num * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + num)) { res = true; break; }
            }
        }

        // Consume a number from s2 (only if s2 is not already ahead)
        if (!res && j < n2 && isdigit(b[j]) && diff >= 0) {
            int num = 0;
            for (int k = j; k < n2 && isdigit(b[k]) && k < j + 3; k++) {
                num = num * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - num)) { res = true; break; }
            }
        }

        // Letter handling
        if (!res) {
            if (diff == 0) {
                if (i < n1 && j < n2 && isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j])
                    res = dfs(i + 1, j + 1, 0);
            } else if (diff > 0) {
                // s1 ahead: s2 must supply a letter to absorb one of s1's pending chars
                if (j < n2 && isalpha(b[j]))
                    res = dfs(i, j + 1, diff - 1);
            } else {
                // s2 ahead: s1 must supply a letter
                if (i < n1 && isalpha(a[i]))
                    res = dfs(i + 1, j, diff + 1);
            }
        }

        return m = res;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n1 = a.size(); n2 = b.size();
        memo.assign((n1 + 1) * (n2 + 1) * 2001, -1);
        return dfs(0, 0, 0);
    }
};