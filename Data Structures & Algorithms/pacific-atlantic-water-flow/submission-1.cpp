class Solution {
public:
    void dfs(int i,int j, vector<vector<int>>&h,vector<vector<int>>&vis, int prev){
        int n=vis.size(), m=vis[0].size();
        if(i<0||j<0||i>=n||j>=m) return;

        if(vis[i][j] || prev>h[i][j]) return;
        vis[i][j]=1;

        dfs(i+1,j,h,vis,h[i][j]);
        dfs(i-1,j,h,vis,h[i][j]);
        dfs(i,j+1,h,vis,h[i][j]);
        dfs(i,j-1,h,vis,h[i][j]);
    }
    void traversePacific(vector<vector<int>>&ocean, vector<vector<int>>&h){
        int n=ocean.size(), m=ocean[0].size();
        for(int i=0;i<n;i++){
            if(ocean[i][0]) continue;
            dfs(i,0,h,ocean, h[i][0]);
        }
        for(int j=0;j<m;j++){
            if(ocean[0][j]) continue;
            dfs(0,j,h,ocean, h[0][j]);
        }
    }
    void traverseAtlantic(vector<vector<int>>&ocean, vector<vector<int>>&h){
        int n=ocean.size(), m=ocean[0].size();

        for(int i=0;i<n;i++){
            if(ocean[i][m-1]) continue;
            dfs(i,m-1,h,ocean, h[i][m-1]);
        }
        for(int j=0;j<m;j++){
            if(ocean[n-1][j]) continue;
            dfs(n-1,j,h,ocean, h[n-1][j]);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& h) {
        vector<vector<int>>pac, atl, ans;
        int n=h.size(), m=h[0].size();

        pac.assign(n, vector<int>(m,0));
        atl.assign(n, vector<int>(m,0));

        traversePacific(pac,h);
        traverseAtlantic(atl,h);

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pac[i][j] && atl[i][j])
                    ans.push_back({i,j});
            }
        }

        return ans;
    }
};
