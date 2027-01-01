/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int,int>> combined;
        int ans=0,temp=0;
        for(int i=0;i<intervals.size();i++){
            combined.push_back({intervals[i].start,1});
            combined.push_back({intervals[i].end,-1});
        }

        sort(combined.begin(),combined.end());
        for(int i=0;i<combined.size();i++){
            temp+=combined[i].second;
            ans=max(temp,ans);
        }
        return ans;
    }
};
