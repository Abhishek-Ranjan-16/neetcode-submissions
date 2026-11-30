class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,pair<int,int>>mp;
        for(int i=0;i<nums.size();i++){
            int key=nums[i];
            int lookUp=target-key;
            int isPresent=mp.count(lookUp);
            if(isPresent)
                if(mp[lookUp].first!=i)
                return {mp[lookUp].first, i};
            mp[key]={i, mp[key].second++};
        }
        return {0,0};
    }
};
