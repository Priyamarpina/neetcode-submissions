class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<int> vis(n,0);
        for(int i=0;i<edges.size();i++){
            vis[edges[i][1]]=1;
        }
        int ans=n;
        for(int i=0;i<n;i++){
            if(ans!=n && vis[i]==0){
                return -1;
            }else if(ans==n && vis[i]==0){
                ans=i;
            }
        }
        return ans;
    }
};
