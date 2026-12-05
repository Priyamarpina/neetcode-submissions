class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        priority_queue<pair<double,int>,vector<pair<double,int>>> q;
        vector<vector<double>> vis(n,vector<double>(n,0));
        for(int i=0;i<edges.size();i++){
            vis[edges[i][0]][edges[i][1]]=succProb[i];
            vis[edges[i][1]][edges[i][0]]=succProb[i];
        }
        q.push({1.0,start_node});
        double ans=0.0;
        while(q.size()){
            int node=q.top().second;
            double prob=q.top().first;
            q.pop();
            if(node==end_node){
                ans=max(ans,prob);
            }
            for(int i=0;i<n;i++){
                if(vis[node][i]!=0.0){
                    q.push({vis[node][i]*prob,i});
                    vis[node][i]=0.0;
                }
            }
        }
        return ans;
    }
};