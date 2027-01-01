class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();
        vector<int> ans(m*n);
        int index=0;
        int top=0, left=0,right=matrix[0].size()-1,bottom=matrix.size()-1;
        while(index<m*n){
            //right
            for(int i=left;i<=right && index<m*n;i++){
                ans[index]=matrix[top][i];
                index++;
            }
            top++;

            //bottom
            for(int i=top;i<=bottom && index<m*n;i++){
                ans[index]=(matrix[i][right]);
                index++;
            }
            right--;

            //left
            for(int i=right;i>=left && index<m*n;i--){
                ans[index]=(matrix[bottom][i]);
                index++;
            }
            bottom--;

            //up
            for(int i=bottom;i>=top && index<m*n;i--){
                ans[index]=(matrix[i][left]);
                index++;
            }
            left++;
            
        }
        return ans;
    }
};
