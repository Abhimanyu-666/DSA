class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return sumMax(nums, n) - sumMin(nums, n);
    }

private:
    // Sum of max over all subarrays
    long long sumMax(const vector<int>& a, int n) {
        vector<int> left(n), right(n);
        stack<int> st;

        // left[i]: distance to previous element STRICTLY greater than a[i]
        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] <= a[i]) st.pop();
            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // right[i]: distance to next element greater than or equal to a[i]
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] < a[i]) st.pop();
            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        long long res = 0;
        for (int i = 0; i < n; i++)
            res += (long long)a[i] * left[i] * right[i];
        return res;
    }

    // Sum of min over all subarrays
    long long sumMin(const vector<int>& a, int n) {
        vector<int> left(n), right(n);
        stack<int> st;

        // left[i]: distance to previous element STRICTLY smaller than a[i]
        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] >= a[i]) st.pop();
            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // right[i]: distance to next element smaller than or equal to a[i]
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] > a[i]) st.pop();
            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        long long res = 0;
        for (int i = 0; i < n; i++)
            res += (long long)a[i] * left[i] * right[i];
        return res;
    }
};