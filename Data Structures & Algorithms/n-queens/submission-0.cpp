class Solution {
public:
    bool IsValidBoundary(int row,int col,int n){
        if(row>=0 && col>=0 && row<n && col<n){
            return true;
        }
        return false;
    }
    bool isValid(vector<string> &temp,int col, int row, int n){
        //Same col
        for(int i=0;i<n;i++){
            if(i!=row && temp[i][col]=='Q'){
                return false;
            }
        }
        //Same row
         for(int i=0;i<n;i++){
            if(i!=col && temp[row][i]=='Q'){
                return false;
            }
        }
        // Diagonals
        for(int i=1;i<n;i++){
            if(IsValidBoundary(row-i,col-i,n) && temp[row-i][col-i]=='Q'){
                return false;
            }
             if(IsValidBoundary(row+i,col+i,n) && temp[row+i][col+i]=='Q'){
                return false;
            }
            if(IsValidBoundary(row-i,col+i,n) && temp[row-i][col+i]=='Q'){
                return false;
            }
            if(IsValidBoundary(row+i,col-i,n) && temp[row+i][col-i]=='Q'){
                return false;
            }
        }
        return true;
    }
    void helper(int n,vector<vector<string>> &ans, vector<string> &temp,int row){
        if(row==n){
            ans.push_back(temp);
            return;
        }
        for(int col=0;col<n;col++){
            temp[row][col]='Q';
            if(isValid(temp,col,row,n)){
                helper(n,ans,temp,row+1);
            }
            temp[row][col]='.';
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        string common(n,'.');
        vector<string> temp(n,common);
        helper(n,ans,temp,0);
        return ans;
    }
};
