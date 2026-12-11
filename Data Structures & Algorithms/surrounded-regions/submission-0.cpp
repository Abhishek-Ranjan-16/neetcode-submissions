class Solution {
public:
    vector<vector<int>>vis;
    bool isValid(int i, int j, vector<vector<char>>&b){
        int n=b.size(), m=b[0].size();

        if(i<0||j<0||i>=n||j>=m) return false;
        if(b[i][j]=='X') return false; 
        if(vis[i][j]) return false;
        return true;
    }
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>>q;

        int n=board.size(), m=board[0].size();
        vis.assign(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O' && (i==0||i==n-1||j==0||j==m-1)){
                    vis[i][j]=1;
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            auto it=q.front();
            int i=it.first, j=it.second;
            q.pop();

            if(isValid(i+1,j,board))  {vis[i+1][j]=1; q.push({i+1,j});}
            if(isValid(i-1,j,board))  {vis[i-1][j]=1; q.push({i-1,j});}
            if(isValid(i,j+1,board))  {vis[i][j+1]=1; q.push({i,j+1});}
            if(isValid(i,j-1,board))  {vis[i][j-1]=1; q.push({i,j-1});}      
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && board[i][j]=='O')
                    board[i][j]='X';
            }
        }
    }
};
