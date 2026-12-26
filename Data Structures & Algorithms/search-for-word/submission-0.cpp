class Solution {
public:
    bool dfs(vector<vector<char>>& board, string word,vector<vector<int>>& vis,int i,int j,int index){
        int m=board.size(),n=board[0].size();
        if(index==word.size()){
            return true;
        }
        if(i<0||j<0||i>=m||j>=n || vis[i][j]){
            return false;
        }
        vis[i][j]=1;
        if(word[index]==board[i][j]){
            if(dfs(board,word,vis,i-1,j,index+1) || dfs(board,word,vis,i+1,j,index+1)|| dfs(board,word,vis,i,j-1,index+1) || dfs(board,word,vis,i,j+1,index+1)){
                return true;
            }
        }
        vis[i][j]=0;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size(),n=board[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==word[0] && dfs(board,word,vis,i,j,0)){
                    return true;
                }
            }
        }
        return false;
    }
};
