class Solution {
public:
    int getFood(vector<vector<char>>& grid) { 
        unordered_set<string> dest;
        queue<vector<int>> q;
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        vector<vector<int>> dir={{0,1},{1,0},{0,-1},{-1,0}};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='*'){
                    q.push({i,j,0});
                    vis[i][j]=1;
                }
                if(grid[i][j]=='#'){
                    string temp=to_string(i) + "." + to_string(j);
                    dest.insert(temp);
                }
            }
        }
        
        int ans=-1;
        while(q.size()){
            auto top=q.front();
            q.pop();
            int x=top[0],y=top[1],d=top[2];
            string temp=to_string(x) + "." + to_string(y);
            if(dest.find(temp)!=dest.end()){
                return d;
            }
            for(int i=0;i<4;i++){
                int row=x+dir[i][0];
                int col=y+dir[i][1];
                if(row>=0 && col>=0 && row<m && col<n && !vis[row][col] && grid[row][col]!='X'){
                    vis[row][col]=1;
                    q.push({row,col,d+1});
                }
            }
        }
        return ans; 
    }
};
