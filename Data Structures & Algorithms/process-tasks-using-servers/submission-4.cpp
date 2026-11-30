class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        //min heap;
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> freeServers,usedServers;
        for(int i=0;i<servers.size();i++){
            freeServers.push({servers[i],i});
        }

        //cout<<"-----------"<<endl;
        int time=0;
        int n=tasks.size();
        vector<int> ans;
        int i=0;
        while(i<n){
            time = max(time, i);
            if(freeServers.empty() && usedServers.size()){
                time = max(time, usedServers.top()[0]);
            }
            while(usedServers.size() && usedServers.top()[0]<=time){
                int index=usedServers.top()[1];
                usedServers.pop();
                freeServers.push({servers[index],index});
            }

            if(freeServers.size()){
                int index=freeServers.top()[1];
                int weight=freeServers.top()[0];
                int endTime=tasks[i]+time;
                freeServers.pop();
                ans.push_back(index);
                usedServers.push({endTime,index});

                i++;
            }
            
        }
        return ans;
    }
};
