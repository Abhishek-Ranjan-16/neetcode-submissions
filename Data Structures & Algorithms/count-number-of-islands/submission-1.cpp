class Solution {
public:
    void dfs(int i,int j, vector<vector<int>>&vis, vector<vector<char>>&grid){
        int n=vis.size(), m=vis[0].size();
        if(i<0|| j<0|| i>=n||j>=m) return;
        if(vis[i][j] || grid[i][j]=='0') return;
        vis[i][j]=1;

        dfs(i+1,j,vis,grid);
        dfs(i-1,j,vis,grid);
        dfs(i,j+1,vis,grid);
        dfs(i,j-1,vis,grid);
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;

        vector<vector<int>>vis(n, vector<int>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    dfs(i,j,vis,grid);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
