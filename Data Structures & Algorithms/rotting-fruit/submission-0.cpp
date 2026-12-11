class Solution {
public:
    bool check(int i,int j, vector<vector<int>>&grid,vector<vector<int>>&vis){
        int n=grid.size(), m=grid[0].size();
        
        if(i<0||j<0||i>=n||j>=m) return false;
        if(grid[i][j]==0 || vis[i][j]) return false;

        return true;
    }

    bool isLeft(vector<vector<int>>&vis,vector<vector<int>>&grid){
        int n=vis.size();
        int m=vis[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==0 && grid[i][j]==1)
                    return true;
            }
        }
        return false;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<pair<int,int>,int>>q;
        int n=grid.size(), m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));

        int ans=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    vis[i][j]=1;
                    q.push({{i,j},0});
                }
            }
        }

        while(!q.empty()){
            auto it=q.front();
            int i=it.first.first, j=it.first.second, t=it.second;
            ans=t;
            q.pop();

            if(check(i+1,j,grid,vis)){
                vis[i+1][j]=1;
                q.push({{i+1,j},t+1});
            }
            if(check(i-1,j,grid,vis)){
                vis[i-1][j]=1;
                q.push({{i-1,j},t+1});
            }
            if(check(i,j+1,grid,vis)){
                vis[i][j+1]=1;
                q.push({{i,j+1},t+1});
            }
            if(check(i,j-1,grid,vis)){
                vis[i][j-1]=1;
                q.push({{i,j-1},t+1});
            }
        }
        if(isLeft(vis,grid)) return -1;
        return ans;
    }
};
