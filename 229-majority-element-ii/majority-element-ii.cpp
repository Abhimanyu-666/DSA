class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ls;
        map<int,int> mpp;

        int mm = (nums.size()/3) + 1;

        for(int i=0 ; i<nums.size() ; i++){
            mpp[nums[i]]++;// increase count if elemnt exists
            if(mpp[nums[i]] == mm) {
                ls.push_back(nums[i]); // add the element if it exists minmum mm times
            }
            if(ls.size()==2) break;
        }

        sort(ls.begin() , ls.end());
        return ls;
    }
};