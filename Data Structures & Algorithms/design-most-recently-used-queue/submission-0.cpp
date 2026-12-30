class MRUQueue {
public:
    MRUQueue(int n) {
        for(int i=0;i<n;i++){
            ind.push_back(i+1);
        }
    }

    int fetch(int k) {
        int ans=ind[k-1];
        int n=ind.size();
        for(int i=k-1;i<n-1;i++){
            ind[i]=ind[i+1];
        }
        ind[n-1]=ans;
        return ans;
    }
    vector<int> ind;
};
