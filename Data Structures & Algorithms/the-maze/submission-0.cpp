class Solution {
public:
    bool hasPath(vector<vector<int>>& maze, vector<int>& start, vector<int>& destination) {
        if(maze.empty()){
            return false;
        }
        int m=maze.size(),n=maze[0].size();
        queue<pair<int,int>> q;
        q.push({start[0],start[1]});

        vector<vector<int>> vis(m,vector<int>(n,0));
        vis[start[0]][start[1]]=1;
        vector<vector<int>> dr={{0,1},{1,0},{0,-1},{-1,0}};
        while(q.size()){
            auto [x,y]=q.front();
            q.pop();
            if(x==destination[0] && y==destination[1]){
                return true;
            }
            for(int i=0;i<4;i++){
                int r=x,c=y;
                while(r>=0 && r<m && c>=0 && c<n && maze[r][c]==0){
                    r+=dr[i][0];
                    c+=dr[i][1];
                }
                r-=dr[i][0];
                c-=dr[i][1];
                if(r>=0 && r<m && c>=0 && c<n && !vis[r][c] && maze[r][c]==0){
                    vis[r][c]=1;
                    q.push({r,c});
                }
            }
        }return false;
    }
};
