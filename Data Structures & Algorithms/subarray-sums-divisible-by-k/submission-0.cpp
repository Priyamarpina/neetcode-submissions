class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int> prefix(k,0);
        prefix[0]=1;
        int prefixSum=0,ans=0;
        for(auto num:nums){
          //  cout<<num<<" "<<(num%k)<<endl;
            prefixSum= (prefixSum+ (num%k)+k)%k;
            ans+=prefix[prefixSum];
            prefix[prefixSum]++;
        }
        return ans;
    }
};