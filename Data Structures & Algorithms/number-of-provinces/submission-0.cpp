class Solution {
public:
    int findParent(int p,vector<int> &parentsMap){
        int parent=parentsMap[p];
        while(parent!=parentsMap[p]){
            parentsMap[p]=parentsMap[parentsMap[p]];
            parent=parentsMap[p];
        }
        return parent;
    }
    void unionNums(int x,int y,vector<int> &parentsMap,vector<int> &ranks){
        int xp=findParent(x,parentsMap);
        int yp=findParent(y,parentsMap);
        if(xp==yp){
            return ;
        }
        if(ranks[xp]>ranks[yp]){
            parentsMap[yp]=parentsMap[xp];
            ranks[xp]+=ranks[yp];
        }else{
            parentsMap[xp]=parentsMap[yp];
            ranks[yp]+=ranks[xp];
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<int> parentsMap(n),ranks(n);
        for(int i=0;i<n;i++){
            parentsMap[i]=i;
            ranks[i]=1;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]){
                    unionNums(i,j,parentsMap,ranks);
                }
            }
        }
        
        int ans=0;
        for(int i=0;i<n;i++){
            if(parentsMap[i]==i){
                ans++;
            }
        }
        return ans;
    }
};