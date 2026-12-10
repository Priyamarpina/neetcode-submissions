/* The knows API is defined for you.
      bool knows(int a, int b); */

class Solution {
public:
    int findCelebrity(int n) {
        vector<int> vis(n,0),degree(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j){
                    int val=knows(i,j);
                    vis[j]+=val;
                    degree[i]+=val;
                }
            }
        }
        int ans=-1;
        for(int i=0;i<n;i++){
            //cout<<vis[i]<<" i "<<i<<" n "<<n<<endl;
            if(vis[i]==n-1 && degree[i]==0){
                //cout<<"inside "<<ans<<endl;
                if(ans==-1){
                    ans=i;
                }else{
                    return -1;
                }
            }
        }
        return ans;
    }
};
