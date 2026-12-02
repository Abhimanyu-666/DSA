class Solution {
    vector<int> p;
    int find(int x) {
        while (p[x] != x) {
            p[x] = p[p[x]];
            x = p[x];
        }
        return x;
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);

        for (auto& e : pairs) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) p[a] = b;
        }

        vector<vector<int>> idx(n);
        for (int i = 0; i < n; i++) idx[find(i)].push_back(i);

        for (int r = 0; r < n; r++) {
            if (idx[r].size() < 2) continue;
            string chars;
            for (int i : idx[r]) chars += s[i];
            sort(chars.begin(), chars.end());
            for (size_t k = 0; k < idx[r].size(); k++)
                s[idx[r][k]] = chars[k];
        }
        return s;
    }
};