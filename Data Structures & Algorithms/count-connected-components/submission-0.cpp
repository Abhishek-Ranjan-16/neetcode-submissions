class Solution {
public:
    void dfs(int i, vector<vector<int>>&adj, vector<int>&vis){
        if(vis[i]) return;
        vis[i]=1;

        for(auto &it:adj[i]){
            if(!vis[it]){
                dfs(it, adj,vis);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        vector<int>vis(n);
        int cnt=0;
        
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                dfs(i,adj,vis);
            }
        }

        return cnt;
    }
};
