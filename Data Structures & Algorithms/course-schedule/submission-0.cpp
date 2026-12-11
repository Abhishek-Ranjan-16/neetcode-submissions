class Solution {
public:
    bool dfs(int i, vector<vector<int>>&adj, vector<int>&vis){
        if(vis[i]==1) return true;
        if(vis[i]==2) return false;
        vis[i]=1;

        bool val=false;

        for(auto &it:adj[i]){
            if(dfs(it,adj,vis)){
                return true;
            }
        }
        vis[i]=2;

        return false;
    }
    bool canFinish(int n, vector<vector<int>>& preq) {
        vector<vector<int>>adj(n);

        for(int i=0;i<preq.size();i++){
            int u=preq[i][0];
            int v=preq[i][1];

            adj[v].push_back(u);
        }

        vector<int>vis(n,0);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,adj,vis)){
                    return false;
                }
            }
        }

        return true;
    }
};
