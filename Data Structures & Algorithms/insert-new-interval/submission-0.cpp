class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int start=newInterval[0];
        int end=newInterval[1];
        bool added=false;
        for(int i=0;i<intervals.size();i++){
            if(added){
                ans.push_back(intervals[i]);
                continue;
            }
            if(start>intervals[i][1]){
                ans.push_back(intervals[i]);
            }else{
                // add new interval now
                if(end<intervals[i][0]){
                    ans.push_back({start,end});
                    ans.push_back(intervals[i]);
                    added=true;
                    continue;
                }// overlapping
                else{
                    end=max(end,intervals[i][1]);
                    start=min(start,intervals[i][0]);
                }
            }
        }

        if(!added){
            ans.push_back({start,end});
        }

        return ans;
    }
};
