class Solution {
public:
    bool dfs(int i, vector<vector<int>>&adj, vector<int>&vis){
        if(vis[i]==2) return true;
        if(vis[i]==1) return false;

        vis[i]=2;

        for(auto &it:adj[i]){
            if(dfs(it, adj, vis))
                return true;
        }

        vis[i]=1;
        return false;
    }
    
    bool check(int n, vector<vector<int>>&adj){
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,adj,vis))
                    return true;
            }
        }
        return false;
    }

    vector<int> getTopoSort(int n, vector<vector<int>>& adj){
        vector<int> indeg(n);
        queue<int>q;

        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                int u=i, v=adj[i][j];
                indeg[v]++;
            }
        }

        for(int i=0;i<n;i++){
            if(!indeg[i]){ 
                q.push(i);
            }
        }
        
        vector<int>ans;

        while(!q.empty()){
            int curr=q.front();
            q.pop();
            ans.push_back(curr);

            for(auto &it:adj[curr]){
                if(indeg[it]>0) indeg[it]--;
                if(!indeg[it]) q.push(it);
            }
        }

        return ans;
    }

    vector<int> findOrder(int n, vector<vector<int>>& p) {
        vector<vector<int>>adj(n);

        for(int i=0;i<p.size();i++){
            int u=p[i][0];
            int v=p[i][1];

            adj[v].push_back(u);
        }

        // if(check(n,adj)) return {};

        // now it means the topological sorting can exist

        auto ans=getTopoSort(n,adj);
        if(ans.size()<n) return {};
        return ans;
    }
};
