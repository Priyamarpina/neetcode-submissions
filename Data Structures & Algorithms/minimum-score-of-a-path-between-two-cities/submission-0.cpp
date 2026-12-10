class Solution {
public:
    void dfs(int index,int &ans,vector<int> &vis,vector<vector<pair<int,int>>> &adj){
        if(vis[index]){
            return;
        }
        vis[index]=1;
        for(int i=0;i<adj[index].size();i++){
            ans=min(ans,adj[index][i].second);
            dfs(adj[index][i].first,ans,vis,adj);
        }
    }
    int minScore(int n, vector<vector<int>>& roads) {
        int ans=INT_MAX;
        vector<vector<pair<int,int>>> adj(n+1);
        for(int i=0;i<roads.size();i++){
            adj[roads[i][0]].push_back({roads[i][1],roads[i][2]});
            adj[roads[i][1]].push_back({roads[i][0],roads[i][2]});
        }
        vector<int> vis(n+1,0);
        dfs(1,ans,vis,adj);
        return ans;
    }
};
