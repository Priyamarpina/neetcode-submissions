class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> pre(n),suf(n);
        int prepro=1,suffpro=1;
        for(int i=0;i<n;i++){
            pre[i]=prepro;
            prepro*=nums[i];
            suf[n-1-i]=suffpro;
            suffpro*=nums[n-1-i];
        }
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            ans[i]=pre[i]*suf[i];
        }
        return ans;
    }
};
