class Solution {
public:
    void helper(vector<string> &mp,string &digits,vector<string> &ans,string &temp,int index){
        if(index==digits.size()){
            ans.push_back(temp);
            return;
        }
        int curr=digits[index]-'0';
        //if(curr==0 )
        for(int i=0;i<mp[curr].size();i++){
            char c=mp[curr][i];
            temp.push_back(c);
            helper(mp,digits,ans,temp,index+1);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()){
            return {};
        }
        vector<string> mp = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans;
        string temp;
        helper(mp,digits,ans,temp,0);
        return ans;
    }
};
