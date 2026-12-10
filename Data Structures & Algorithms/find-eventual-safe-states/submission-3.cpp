class Solution {
public:
    bool dfs(vector<vector<int>>& graph,vector<bool> &isCycle,int index,unordered_set<int> &blacklist,unordered_set<int> &vis){
        if(isCycle[index]){
            return true;
        }
        if(vis.count(index)){
            return false;
        }

        isCycle[index]=true;
        for(int i=0;i<graph[index].size();i++){
            if(dfs(graph,isCycle,graph[index][i],blacklist,vis)){
                blacklist.insert(index);
                return true;
            }
        }
        isCycle[index]=false;
        //ans.push_back(index);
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
            dfs(graph,isCycle,i,blacklist,vis);
        }
        for(int i=0;i<n;i++){
            if(!blacklist.count(i)){
                ans.push_back(i);
            }
        }
        //sort(ans.begin(),ans.end());
 
        return ans; 
    }
};
