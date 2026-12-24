class Solution {
public:
    void helper(vector<int>& candidates, int target,vector<int> &temp,vector<vector<int>> &ans,int index,int sum){
        if(sum==target){
            ans.push_back(temp);
            return;
        }
        if(index>=candidates.size() || sum>target){
            return;
        }
        
        temp.push_back(candidates[index]);
        helper(candidates,target,temp,ans,index+1,sum+candidates[index]);
        temp.pop_back();
        int newIndex=index+1;
        while(newIndex<candidates.size() && candidates[index]==candidates[newIndex]){
            newIndex++;
        }
        helper(candidates,target,temp,ans,newIndex,sum);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> temp;
        vector<vector<int>> ans;
        helper(candidates,target,temp,ans,0,0);
        return ans;
    }
};
