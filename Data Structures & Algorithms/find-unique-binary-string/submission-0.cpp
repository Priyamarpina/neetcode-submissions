class Solution {
public:
    void helper(string &ans,unordered_set<string> &avl,string temp,int index){
        if(ans.size()){
            return;
        }
        if(index==temp.size()){
            //cout<<temp<<endl;
            if(avl.find(temp)==avl.end())
            {
                ans=temp;
            }
            return;
        }
        temp[index]='1';
        helper(ans,avl,temp,index+1);
        temp[index]='0';

        helper(ans,avl,temp,index+1);
    }
    string findDifferentBinaryString(vector<string>& nums) {
        unordered_set<string> avl;
        for(auto num:nums){
            avl.insert(num);
        }
        string ans;
        int n=nums[0].size();
        string temp(n,'0');

        helper(ans,avl,temp,0);
        
        return ans;
    }
};
