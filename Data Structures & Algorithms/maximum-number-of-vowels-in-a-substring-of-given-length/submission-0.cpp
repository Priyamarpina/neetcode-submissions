class Solution {
public:
    int maxVowels(string s, int k) {
        int curr=0;
        unordered_set<char> vowels={'a','e','i','o','u'};
        for(int i=0;i<k;i++){
            if(vowels.find(s[i])!=vowels.end()){
                curr++;
            }
        }
        int ans=curr;
        for(int i=k;i<s.size();i++){
            if(vowels.find(s[i])!=vowels.end()){
                curr++;
            }
            if(vowels.find(s[i-k])!=vowels.end()){
                curr--;
            }
            ans=max(ans,curr);
        }
        return ans;
    }
};
