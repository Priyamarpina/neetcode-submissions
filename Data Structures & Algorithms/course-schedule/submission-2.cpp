class Solution {
public:
    bool dfs(vector<vector<int>> &adj,vector<int> &vis,int n,int index){
        if(vis[index]){
           // cout<<"vis[index] index "<<index<<endl;
            return true;
        }
        vis[index]=1;
        for(int i=0;i<adj[index].size();i++){
            if(dfs(adj,vis,n,adj[index][i])){
                return true;
            }
        }
         vis[index]=0;
         adj[index].clear();
        return false;
    }
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        for(int i=0;i<pre.size();i++){
            adj[pre[i][0]].push_back(pre[i][1]);
        }
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(dfs(adj,vis,n,i)){
                return false;
            }
        }
        return true;
    }
};
