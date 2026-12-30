class Solution {
public:
    int numKLenSubstrNoRepeats(string s, int k) {
        if(k>s.size() || k>26){
            return 0;
        }
        int left=0,right=0,ans=0;
        vector<int> freq(26,0);
        while(right<s.size()){
            int index=s[right]-'a';
            freq[index]++;
            right++;
            while(freq[index]>1){
                freq[s[left]-'a']--;
                left++;
            }
            if(right-left==k){
                ans++;
                freq[s[left]-'a']--;
                left++;
            }
            
        }
        return ans;
    }
};
