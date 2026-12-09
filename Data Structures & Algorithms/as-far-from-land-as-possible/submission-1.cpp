class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        if(grid.empty()){
            return -1;
        }
        int ans=-1;
        int m=grid.size(),n=grid[0].size();
        queue<vector<int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]){
                    q.push({i,j,0});
                    grid[i][j]=2;
                }
            }
        }

        vector<vector<int>> dir={{0,1},{1,0},{0,-1},{-1,0}};
        while(q.size()){
            auto curr=q.front();
            q.pop();
            int x=curr[0],y=curr[1],d=curr[2];
            for(int i=0;i<4;i++){
                int row=x+dir[i][0];
                int col=y+dir[i][1];

                if(row>=0 && col>=0 && row<m && col<n && grid[row][col]==0){
                    q.push({row,col,d+1});
                    grid[row][col]=2;
                    ans=max(ans,d+1);
                }
            }
        }


        return ans;
    }
};
