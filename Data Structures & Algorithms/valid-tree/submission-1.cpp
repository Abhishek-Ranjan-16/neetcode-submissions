class Solution {
public:
    bool dfs(int curr, int par, vector<int>&vis, vector<vector<int>>&adj){
        if(vis[curr]==2) return true;
        if(vis[curr]==1) return false;
        vis[curr]=2;

        for(auto &it:adj[curr]){
            if(it!=par && dfs(it, curr, vis, adj))
                return true;
        }

        vis[curr]=1;
        return false;
    }

    void travel(int node, vector<vector<int>>&adj, int &cnt, vector<int>&vis){
        if(vis[node]) return; 
        vis[node]=1;
        cnt++;

        for(auto &it:adj[node]){
            if(!vis[it])
                travel(it,adj,cnt,vis);
        }
    }

    bool notConnected(int n, vector<vector<int>>&adj){
        vector<int>vis(n,0);
        int cnt=0;

        travel(0,adj,cnt,vis); 
        return n!=cnt;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<int>vis(n,0);
        vector<vector<int>>adj(n);

        for(auto &it:edges){
            int u=it[0];
            int v=it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,-1,vis,adj))
                    return false;
            }
        }

        if(notConnected(n,adj)) return false;
        return true;
    }
};
