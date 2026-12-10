class Solution {
public:
    bool dfs(vector<vector<int>>& graph,vector<bool> &isCycle,vector<int> &ans,int index,unordered_set<int> &blacklist,unordered_set<int> &vis){
        if(isCycle[index]){
            return true;
        }
        if(vis.count(index)){
            return false;
        }

        isCycle[index]=true;
        for(int i=0;i<graph[index].size();i++){
            if(dfs(graph,isCycle,ans,graph[index][i],blacklist,vis)){
                blacklist.insert(index);
                return true;
            }
        }
        isCycle[index]=false;
        ans.push_back(index);
        vis.insert(index);
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        unordered_set<int> vis,blacklist;
        vector<int> ans;
        vector<int> finalAns;
        vector<bool> isCycle(n,false);
        for(int i=0;i<graph.size();i++){
            dfs(graph,isCycle,ans,i,blacklist,vis);
        }
        sort(ans.begin(),ans.end());
 
        return ans; 
    }
};
