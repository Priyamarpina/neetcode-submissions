class Solution {
public:
    void helper(vector<int>& nums, int k,vector<int>& temp, int &ans,int index){
        if(index==nums.size()){
            if(temp.size()){
                ans++;
            }
            return;
        }
        if(index>nums.size()){
            return;
        }
        bool isValid=true;
        for(int i=0;i<temp.size();i++){
            if(abs(temp[i]-nums[index])==k){
                isValid=false;
                break;
            }
        }
        if(isValid){
            temp.push_back(nums[index]);
            helper(nums,k,temp,ans,index+1);
            temp.pop_back();
        }
        helper(nums,k,temp,ans,index+1);
    }
    int beautifulSubsets(vector<int>& nums, int k) {
        int ans=0;
        vector<int> temp;
        helper(nums,k,temp,ans,0);
        return ans;
    }
};

/*
1,3,5

{} - NO
1
3
5
1,3 -NO
1,5 - YES
3,5 -NO
1,3,5 - NO

*/