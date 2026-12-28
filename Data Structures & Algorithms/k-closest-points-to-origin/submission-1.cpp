class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double,vector<int>>> pq;
        for(auto point:points){
            double sqaured=(point[0]*point[0])+(point[1]*point[1]);
            double value=sqrt(sqaured);
         //   cout<<value<<" "<<point[0]<<" "<<point[1]<<endl;
            pq.push({value,{point[0],point[1]}});
            if(pq.size()>k){
                pq.pop();
            }
        }   
        vector<vector<int>> ans;
        while(pq.size()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
