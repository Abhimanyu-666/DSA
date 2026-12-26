class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> state(101,0);
        for(int i=0 ; i<n ; i++){
            if(bulbs[i]) state[bulbs[i]] ^= 1; // toogle
        }
        vector<int> on;
        for(int i=1 ; i<=100; i++){
            if(state[i]) on.push_back(i);
        }

        return  on;

    }
};