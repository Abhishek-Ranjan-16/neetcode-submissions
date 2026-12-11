class Solution {
public:
    bool check(int r,int c,int dis, vector<vector<int>>&grid){
        int n=grid.size(), m=grid[0].size();
        if(r<0 || c<0|| r>=n|| c>=m) return false;
        if(grid[r][c]==-1 || grid[r][c]==0) return false;
        return dis+1<grid[r][c];
    }
    void doBfs(vector<vector<int>>&grid,queue<pair<pair<int,int>,int>>&q){
        while(!q.empty()){
            pair<pair<int,int>,int>qTop=q.front();
            q.pop();
            int r=qTop.first.first, c=qTop.first.second, dis=qTop.second;
            grid[r][c]=min(grid[r][c],dis);

            if(check(r+1,c,dis,grid)){ // ok you are free to do bfs, and its land
                grid[r+1][c]=dis+1;
                q.push({{r+1,c},dis+1});
            }
            if(check(r-1,c,dis,grid)){
                grid[r-1][c]=dis+1;
                q.push({{r-1,c},dis+1});
            }
            if(check(r,c+1,dis,grid)){
                grid[r][c+1]=dis+1;
                q.push({{r,c+1},dis+1});
            }
            if(check(r,c-1,dis,grid)){
                grid[r][c-1]=dis+1;
                q.push({{r,c-1},dis+1});
            }
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<pair<int,int>,int>>q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({{i,j},0});
                }
            }
        }
        doBfs(grid,q);
    }
};
