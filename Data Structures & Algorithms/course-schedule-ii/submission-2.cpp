class Solution {
public:
     bool dfs(vector<vector<int>> &adj,vector<int> &cycle,int n,int index,vector<int> &ans,vector<int> &vis){
        if(cycle[index]){
            return true;
        }
        if(vis[index]){
            return false;
        }
        
        cycle[index]=1;
        for(int i=0;i<adj[index].size();i++){
            if(dfs(adj,cycle,n,adj[index][i],ans,vis)){
                return true;
            }
        }
        cycle[index]=0;
        vis[index]=1;
        ans.push_back(index);
        return false;
    }

    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        for(int i=0;i<pre.size();i++){
            adj[pre[i][0]].push_back(pre[i][1]);
        }
        vector<int> cycle(n,0),vis(n,0);
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(dfs(adj,cycle,n,i,ans,vis)){
                return {};
            }
        }

        return ans;
    }
};
