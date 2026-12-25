class Solution {
public:
    bool dfs(string &s,int index,long long prev){
        if(index==s.size()){
            return true;
        }
        long long val=0;
        for(int i=index;i<s.size();i++){
            val=val*10+(s[i]-'0');
            if(val==prev-1 && dfs(s,i+1,val)){
                return true;
            }
            if(val>=prev){
                break;
            }
        }
        return false;
    }
    bool splitString(string s) {
        long long val=0;
        int n=s.size();
        for(int i=0;i<n-1;i++){
            val=val*10+(s[i]-'0');
            if(dfs(s,i+1,val)){
                return true;
            }
        }
        return false;
    }
};
