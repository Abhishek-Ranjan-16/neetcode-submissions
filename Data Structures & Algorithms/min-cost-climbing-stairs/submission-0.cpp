class Solution {
public:
    int rec(int i, vector<int>&dp, vector<int>&cost){
        int n=cost.size();
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i]=cost[i]+min(rec(i+1,dp,cost),rec(i+2,dp,cost));
    }
    int check(int i, vector<int>&cost){
        int n=cost.size();
        vector<int>dp(n,-1);
        return rec(i,dp,cost);
    }
    int minCostClimbingStairs(vector<int>& cost) { 
        return min(check(0,cost),check(1,cost));
    }
};
