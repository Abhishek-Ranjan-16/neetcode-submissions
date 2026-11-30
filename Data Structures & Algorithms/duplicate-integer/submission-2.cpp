class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map <int, int> mp;
        for (auto &it: nums){ // O(n)
            if (mp[it]) return true;
            mp[it]++;
        }
        return false;
    }
    // TC and SC both are O(n)
};