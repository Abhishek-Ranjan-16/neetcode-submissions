class Solution {
public:
    void bfs(int i,int j,vector<vector<int>>&vis,vector<vector<int>>&grid,int &cnt){
        int n=vis.size(), m=vis[0].size();
        if(i<0 || j<0||i>=n|| j>=m) return;
        if(vis[i][j] || grid[i][j]==0) return;
        vis[i][j]=1;

        cnt++;

        bfs(i+1,j,vis,grid,cnt);
        bfs(i-1,j,vis,grid,cnt);
        bfs(i,j+1,vis,grid,cnt);
        bfs(i,j-1,vis,grid,cnt);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans=0;

        vector<vector<int>>vis(grid.size(), vector<int>(grid[0].size(),0));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(!vis[i][j] && grid[i][j]==1){
                    int cnt=0;
                    bfs(i,j,vis,grid,cnt);
                    ans=max(ans,cnt);
                }
            }
        }

        return ans;
    }
};
