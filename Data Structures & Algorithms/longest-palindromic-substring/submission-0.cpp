class Solution {
public:
    pair<int,int> numPalindromes(string s,int l,int r){
        while(l>=0 && r<s.size() && s[l]==s[r]){
            l--;
            r++;
        }
        return {l+1,r-l-1};
    }
    string longestPalindrome(string s) {
        int ans=0,ansStart=0;
        for(int i=0;i<s.size();i++){
            //odd
            auto [oddStart,oddLength]=numPalindromes(s,i,i);
            //even
            auto [evenStart,evenLength]=numPalindromes(s,i,i+1);
            if(ans<oddLength){
                ans=oddLength;
                ansStart=oddStart;
            }
            if(ans<evenLength){
                ans=evenLength;
                ansStart=evenStart;
            }
        }

        return s.substr(ansStart,ans);
    }
};
