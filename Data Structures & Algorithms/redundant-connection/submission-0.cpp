class DSU {
    vector<int> parent;
    vector<int> rank;
    
    public:
    DSU(int n) {
        parent.resize(n + 1, 0);
        rank.assign(n + 1, 1);
        for (int i = 0; i <= n; i++) parent[i] = i;
    }

    void unionByRank(int u, int v){
        int pu=findPar(u);
        int pv=findPar(v);

        if(pu==pv){
            return;
        }else if(rank[pu]<rank[pv]){
            parent[pu]=pv;
        }else if(rank[pu]>rank[pv]){
            parent[pv]=pu;
        }else if(rank[pu]==rank[pv]){
            parent[pv]=pu;
            rank[pu]++;
        }
    }

    int findPar(int x) {
        if (parent[x] == x) return x;
        return parent[x] = findPar(parent[x]);
    }
};

class Solution {
   public:
    vector<int> findRedundantConnection(vector<vector<int>>& e) {
        int n = e.size();
        vector<int> ans;

        DSU dsu = DSU(n + 10);

        for (int i = 0; i < n; i++) {
            int u = e[i][0];
            int v = e[i][1];

            if(dsu.findPar(u)==dsu.findPar(v)){
                ans=e[i];
            }else{
                dsu.unionByRank(u,v);
            }
        }

        return ans;
    }
};
