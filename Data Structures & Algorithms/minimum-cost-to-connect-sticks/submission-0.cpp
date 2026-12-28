class Solution {
public:
    int connectSticks(vector<int>& sticks) {
        int ans=0;
        vector<int> res;
        priority_queue<int,vector<int>,greater<>> pq;
         for(auto stick:sticks){
            pq.push(stick);
        }
        while(pq.size()>1){
            int small=pq.top();pq.pop();
            int small2=pq.top();pq.pop();
            pq.push(small+small2);
            ans+=small+small2;
        }
        return ans;
    }
};
