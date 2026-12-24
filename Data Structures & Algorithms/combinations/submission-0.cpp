class Solution {
public:
    void helper(int n,int k,vector<int> temp,vector<vector<int>> &ans,int value){
        if(k==0){
            ans.push_back(temp);
            return;
        }
        if(value>n){
            return;
        }
        temp.push_back(value);
        helper(n,k-1,temp,ans,value+1);
        temp.pop_back();

        helper(n,k,temp,ans,value+1);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> temp;
        vector<vector<int>> ans;
        helper(n,k,temp,ans,1);
        return ans;
    }
};