class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mp;
        for (auto &it: strs){
            vector<int> temp(26);
            for(auto &i: it){
                temp[i-'a']++;
            }
            mp[temp].push_back(it);
        }
        vector<vector<string>> vec;
        for(auto &it:mp){
            vec.push_back(it.second);
        }
        return vec;
    }
};
