class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        if(grid.empty()){
            return 0;
        }
        int m=grid.size(),n=grid[0].size();
        for(int i=0;i<m;i++){
            int value=grid[i][0];
            if(value==0){
                for(int j=0;j<n;j++){
                    grid[i][j]=!grid[i][j];
                }
            }
        }

        for(int i=1;i<n;i++){
            int count=0;
            for(int j=0;j<m;j++){
                if(grid[j][i]){
                    count++;
                }
            }
            if(count<m-count){
                for(int j=0;j<m;j++){
                    grid[j][i]=!grid[j][i];
                }
            }
        }
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]){
                    ans+=pow(2,n-1-j);
                }
            }
        }

        return ans;
    }
};
