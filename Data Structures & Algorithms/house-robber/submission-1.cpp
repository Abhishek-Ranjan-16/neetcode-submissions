class Solution {
public:
    int rec(vector<int>& nums, int i, vector<int> &dp){
        int n = nums.size();
        if(i<0) return 0;

        if(dp[i]!=-1) return dp[i];

        int take=0, nottake=0;
        take = nums[i] + rec(nums, i-2, dp);
        nottake = rec(nums, i-1, dp);

        return dp[i] = max(take, nottake);
    }

    int rob(vector<int>& nums) {
        vector<int> dp(nums.size()+1, -1);
        int ans = rec(nums, nums.size()-1, dp);

        return ans;
    }
};

// space complexity optimization is not done in this one
