class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> vis(n,0);
        queue<pair<int,int>> q;

        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

   
        q.push({0,-1});
        vis[0]=1;
        
        while(q.size()){
            auto [node,parent]=q.front();
            q.pop();
            for(int i=0;i<adj[node].size();i++){
                int newNode=adj[node][i];
                if(newNode==parent){
                    continue;
                }
                if(vis[newNode]){
                  //  cout<<"node "<<node<<" newNode "<<newNode<<" parent "<<parent<<endl;
                    return false;
                }
                q.push({newNode,node});
                vis[newNode]=1;
            }
        }
        for(int i=0;i<n;i++){
            if(!vis[i]){
              //  cout<<"not vis node "<<i<<endl;
                return false;
            }
        }
        return true;
    }
};
