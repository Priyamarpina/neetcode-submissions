class Solution {
public:
    int getMaxLength(string text1,string text2,int t1i,int t2i,vector<vector<int>> &dp){
        if(t1i==text1.size() || t2i==text2.size()){
            return 0;
        }
        if(dp[t1i][t2i]!=-1){
            return dp[t1i][t2i];
        }
        if(text1[t1i]==text2[t2i]){
            return dp[t1i][t2i] = 1+getMaxLength(text1,text2,t1i+1,t2i+1,dp);
        }else{
            return dp[t1i][t2i]= max(getMaxLength(text1,text2,t1i,t2i+1,dp),getMaxLength(text1,text2,t1i+1,t2i,dp));
        }
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.size(),n=text2.size(),maxi=max(m,n);
        vector<vector<int>> dp(m,vector<int>(n,-1));
        //dp[0][0]=0;
        return getMaxLength(text1,text2,0,0,dp);
    }
};
