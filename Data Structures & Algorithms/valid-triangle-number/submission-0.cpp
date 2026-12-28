class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=0;
        for(int k=nums.size()-1;k>=2;k--){
            int r=k-1,l=0;
            while(l<r){
              //  cout<<nums[l]<<" "<<" "<<nums[r]<<" "<<" "<<nums[k]<<" "<<endl;
              //  cout<<nums[l]+nums[r]<<" "<<nums[k]<<endl;
                if(nums[l]+nums[r]>nums[k]){
                    ans+=r-l;
                    r--;
                }else{
                    l++;
                }
            }
        }
        return ans;
    }
};
