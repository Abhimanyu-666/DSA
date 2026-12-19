class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        for (const string& w : words) {
            if (i + (int)w.size() > n) return false;
            if (s.compare(i, w.size(), w) != 0) return false;
            i += w.size();
            if (i == n) return true;
        }
        return false;
    }
};