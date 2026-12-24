class Solution {
public:
    void helper(vector<int>& nums, int target,vector<vector<int>> &ans,vector<int> &temp,int index,int sum){
        if(sum>target || index>=nums.size()){
            return;
        }
        if(sum==target){
            ans.push_back(temp);
            return;
        }
        if(sum+nums[index]<=target){
            temp.push_back(nums[index]);
            helper(nums,target,ans,temp,index,sum+nums[index]);
            temp.pop_back();
        }
        helper(nums,target,ans,temp,index+1,sum);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        helper(nums,target,ans,temp,0,0);
        return ans;
    }
};
