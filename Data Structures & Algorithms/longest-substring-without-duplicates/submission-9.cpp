class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int ans=0, lastPos=-1;
        for(int i=0;i<s.size();i++){
            if(mp.count(s[i]))
                lastPos=max(lastPos,mp[s[i]]); 
            ans=max(ans, i-lastPos);
            mp[s[i]]=i;
        }  
        return ans;
    }
};
