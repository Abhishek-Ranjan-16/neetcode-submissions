class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        string temp;
        for(auto &it:s){
            if(it>='A' && it<='Z' || it>='a' && it<='z' || it>='0' && it<='9'){
                if(it>='A' && it<='Z'){
                    temp.push_back(it-'A'+'a');
                } else
                temp.push_back(it);
            }
        }
        
        for(int i=0;i<temp.size();i++){
            if(temp[i]!=temp[temp.size()-i-1]){ 
                return false;
            }
        }
        return true;
    }
};
