class Solution {
public:
    long long helper(vector<int>& coins, int amount,vector<long long>& dp){
        if(amount==0){
            return 0;
        }
        if(amount<0){
            return INT_MAX;
        }
        if(dp[amount]!=-1){
            return dp[amount];
        }
        long long ans=INT_MAX;
       for(int i=0;i<coins.size();i++){
        if(amount-coins[i]>=0){
            ans=min(ans,1+helper(coins,amount-coins[i],dp));
        }
       }
       dp[amount]=ans;
        return dp[amount];
    }

    int coinChange(vector<int>& coins, int amount) {

        vector<long long> dp(10001,-1);
        dp[0]=0;
        helper(coins,amount,dp);
        if(dp[amount]==INT_MAX){
            return -1;
        }
        return dp[amount];
    }
};
