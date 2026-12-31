class Solution {
public:
    int helper(vector<int> &nums,int index,vector<int> &dp){
        if(index>=nums.size()){
            
            return 0;
        }
        if(dp[index]!=-1){
            return dp[index];
        }
        int include=nums[index]+helper(nums,index+2,dp);
        int exclude= helper(nums,index+1,dp);
        dp[index]=max(include,exclude);
        return dp[index];
    }
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        
        return helper(nums,0,dp);;
    }
};
