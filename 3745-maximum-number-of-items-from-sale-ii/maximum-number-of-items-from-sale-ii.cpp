class Solution {
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<long long> cnt(n + 1, 0), tot(n + 1, 0);
        for (auto& it : items) cnt[it[0]]++;
        for (int f = 1; f <= n; f++)
            for (int m = f; m <= n; m += f) tot[f] += cnt[m];

        long long pm = LLONG_MAX;
        for (auto& it : items) pm = min(pm, (long long)it[1]);

        // value-2 candidates: (price, number of free slots g)
        vector<pair<long long, long long>> cand;
        for (auto& it : items) {
            long long g = tot[it[0]] - 1;
            if (g > 0 && it[1] <= 2 * pm) cand.push_back({it[1], g});
        }
        sort(cand.begin(), cand.end());

        long long rem = budget, ans = 0;
        for (auto& [p, g] : cand) {
            long long take = min(g, rem / p);
            ans += 2 * take;
            rem -= take * p;
            if (take < g) break;   // can't afford a full set, and later prices are higher
        }
        ans += rem / pm;
        return ans;
    }
};