class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<pair<int,int>>st;
        vector<int>ans(temp.size(),-1);

        for(int i=0;i<temp.size();i++){
            int curr=temp[i];
            while(!st.empty() && st.top().first<curr){
                pair<int,int>stTop=st.top();
                st.pop();

                ans[stTop.second]=i-stTop.second;
            }
            st.push({temp[i], i});

            if(ans[i]==-1) ans[i]=0;
        }
        return ans;
    }
};
