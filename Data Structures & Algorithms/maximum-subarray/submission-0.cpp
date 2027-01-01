class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr=0,ans=INT_MIN;
        for(auto num:nums){
            curr+=num;
            ans=max(ans,curr);
            curr=max(curr,0);
        }
        return ans;
    }
};
