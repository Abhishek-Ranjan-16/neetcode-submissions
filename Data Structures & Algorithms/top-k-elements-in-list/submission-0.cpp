class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto &it:nums){
            mp[it]++;
        }
        vector<pair<int,int>>vec;
        for(auto &it:mp){
            vec.push_back({it.second,it.first});
        }
        sort(vec.begin(),vec.end());
        vector<int> ans;
        for(int i=vec.size()-1;i>=0 && k>0;i--, k--){
            ans.push_back(vec[i].second);
        }
        return ans;
    
    }

};
