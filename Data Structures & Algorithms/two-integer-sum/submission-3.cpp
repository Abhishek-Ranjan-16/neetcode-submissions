class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            int key=nums[i];
            int lookUp=target-key;
            if(mp.count(lookUp))
                return {mp[lookUp], i};
            mp[key]=i;
        }
        return {0,0};
    }
};
