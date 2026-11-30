class Solution {
public:
    bool isValid(string s) {
        stack<char>st;

        for(int i=0;i<s.size();i++){
            int inputChar=s[i];
            if(inputChar=='('||inputChar=='['||inputChar=='{'){
                st.push(inputChar);
            }else if(!st.empty()){
                if(inputChar==')' && st.top()=='('){
                    st.pop();
                } else if(inputChar=='}' && st.top()=='{'){
                    st.pop();
                } else if(inputChar==']' && st.top()=='['){
                    st.pop();
                } else return false;
            }else{
                return false;
            }
        } 

        return st.empty();
    }
};
