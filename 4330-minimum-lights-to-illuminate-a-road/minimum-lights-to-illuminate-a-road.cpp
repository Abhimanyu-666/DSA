class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)]++;
                diff[min(n - 1, i + v) + 1]--;
            }
        }

        int active = 0, dark = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) {
                dark++;
            } else {
                ans += (dark + 2) / 3;
                dark = 0;
            }
        }
        return ans + (dark + 2) / 3;   // trailing run
    }
};