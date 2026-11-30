class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        string temp;
        for(auto &it:s){ // O(n) where n is the size of the input string
            if(it>='A' && it<='Z' || it>='a' && it<='z' || it>='0' && it<='9'){
                if(it>='A' && it<='Z'){
                    temp.push_back(it-'A'+'a');
                } else
                temp.push_back(it);
            }
        }

        for(int i=0;i<temp.size();i++){ // O(m) where m is the size of temp string created from s
            if(temp[i]!=temp[temp.size()-i-1]){ 
                return false;
            }
        }
        return true;
    }
    // TC O(n+m)
    // SC O(n)
};
