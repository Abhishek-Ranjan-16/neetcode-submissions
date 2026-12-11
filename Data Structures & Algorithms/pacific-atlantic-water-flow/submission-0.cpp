class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>&h, bool &p, bool &a,vector<vector<int>>&vis, int prevVal){
        if(i<0|| j<0||i>=h.size()||j>=h[0].size()) return;

        if(vis[i][j] || prevVal<h[i][j]) return;
        vis[i][j]=1; 
        if(i==0 || j==0) p=true;
        if(i==h.size()-1 || j==h[0].size()-1) a=true;

        dfs(i+1,j,h,p,a,vis, h[i][j]);
        dfs(i-1,j,h,p,a,vis, h[i][j]);
        dfs(i,j+1,h,p,a,vis, h[i][j]);
        dfs(i,j-1,h,p,a,vis, h[i][j]);
    }

    bool check(int i, int j, vector<vector<int>>&h){
        bool p=false, a=false;
        vector<vector<int>>vis(h.size(), vector<int>(h[0].size(),0));

        dfs(i,j,h,p,a,vis, h[i][j]);

        return p && a;
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(check(i,j,heights)){ 
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};
