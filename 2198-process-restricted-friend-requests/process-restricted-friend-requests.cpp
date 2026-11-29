class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        iota(p.begin(), p.end(), 0);

        vector<bool> ans;
        for (auto& r : requests) {
            int ru = find(r[0]), rv = find(r[1]);

            if (ru == rv) {            // already in the same group
                ans.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& res : restrictions) {
                int rx = find(res[0]), ry = find(res[1]);
                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    ok = false;
                    break;
                }
            }

            if (ok) p[ru] = rv;        // merge the two groups
            ans.push_back(ok);
        }
        return ans;
    }
};