class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> state;
        for (int b : bulbs) state.flip(b);

        vector<int> on;
        for (int i = 1; i <= 100; i++) {
            if (state[i]) on.push_back(i);
        }
        return on;
    }
};