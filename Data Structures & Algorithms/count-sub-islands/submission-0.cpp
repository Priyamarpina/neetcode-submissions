class Solution {
public:
    void bfs(vector<vector<int>>& grid2,int i,int j){
        int m=grid2.size(),n=grid2[0].size();
        queue<pair<int,int>> q;
        q.push({i,j});
        grid2[i][j]=0;
        vector<vector<int>> dir={{0,1},{1,0},{0,-1},{-1,0}};
        while(q.size()){
            auto [x,y]=q.front();
            q.pop();
            for(int i=0;i<dir.size();i++){
                int row=x+dir[i][0];
                int col=y+dir[i][1];
                if(row>=0 && col>=0 && row<m && col<n && grid2[row][col]){
                    grid2[row][col]=0;
                    q.push({row,col});
                }
            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        if(grid1.empty()){
            return 0;
        }
        int m=grid1.size(),n=grid1[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j] && !grid1[i][j]){
                    bfs(grid2,i,j);
                }
            }
        }
        int ans=0;
         for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j]){
                    bfs(grid2,i,j);
                    ans++;
                }
            }
        }
        return ans;
    }
};
