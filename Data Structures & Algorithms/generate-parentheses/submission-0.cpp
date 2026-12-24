class Solution {
public:
    void helper(int n,int open,int close,vector<string> &ans,string temp){
        if(open==n && close==n){
            ans.push_back(temp);
            return;
        }
        if(open>n || close>n){
            return;
        }
        if(open>close){
            temp.push_back(')');
            helper(n,open,close+1,ans,temp);
            temp.pop_back();
        }
        temp.push_back('(');
        helper(n,open+1,close,ans,temp);
        temp.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp;
        helper(n,0,0,ans,temp);
        return ans;
    }
};
