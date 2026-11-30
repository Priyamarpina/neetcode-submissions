class Solution {
public:
    int fn(vector<int>& days, vector<int>& costs,int index,vector<int> &dp){
        if(index==days.size()){
            return 0;
        }
        if(dp[index]!=INT_MAX){
            return dp[index];
        }
        int day = costs[0] + fn(days,costs,index+1,dp);

        int newIndex=index;
        for(int i=index;i<days.size() && days[i]<days[index]+7;i++){
            newIndex++;
        }
        int day7 = costs[1] + fn(days,costs,newIndex,dp);

        newIndex=index;
        for(int i=index;i<days.size() && days[i]<days[index]+30;i++){
            newIndex++;
        }
        int day30 = costs[2] + fn(days,costs,newIndex,dp);

        dp[index] = min(day, min(day7, day30));
        return dp[index];
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int ans=INT_MAX;
        vector<int> dp(days.size(),INT_MAX);
        return fn(days,costs,0,dp);;
    }
};