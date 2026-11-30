class Solution {
public:
    bool isSym(string ch){
        return (ch=="+"||ch=="-"||ch=="*"||ch=="/");
    }
    int convertToNo(int l, int r, string ch){

        if(ch[0]=='+') return l+r;
        else if(ch[0]=='-') return l-r;
        else if(ch[0]=='*') return l*r;
        else if(ch[0]=='/') return l/r;

        return 0;
    }
    int findOut(string s){
        int ans=0;
        bool isPos=true;
        for(int i=0;i<s.size();i++){
            if(s[i]=='-') isPos=false;
            else ans=ans*10+(s[i]-'0');
        }
        return isPos?ans:-ans;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(int i=0;i<tokens.size();i++){
            if(!isSym(tokens[i])){
                st.push(findOut(tokens[i]));
            } else{
                int l=0, r=0, ans=0;
                r=st.top(); st.pop();
                l=st.top(); st.pop(); 
                ans = convertToNo(l,r,tokens[i]);
                st.push(ans);
            }
        }
        return st.top();
    }
};
