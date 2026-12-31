class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mp;
        int left=0,right=0,ans=0;
        while(right<s.size()){
            mp[s[right]]++;
            while(mp[s[right]]>1){
              //  cout<<"inside "<<s[left]<<" "<<left<<" "<<right<<endl;
                mp[s[left]]--;
                left++;
            }
           // cout<<" "<<left<<" "<<right<<" "<<right-left+1<<endl;
            ans=max(ans,right-left+1);
            right++;
        }
        return ans;
    }
};
