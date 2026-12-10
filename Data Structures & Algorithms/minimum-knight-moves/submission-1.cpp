class Solution {
public:
    int minKnightMoves(int fx, int fy) {
        fx = abs(fx);
        fy = abs(fy);
        vector<vector<int>> dir={{-2,1},{2,1},{-1,2},{1,2},{-2,-1},{2,-1},{-1,-2},{1,-2}};
        queue<vector<int>> q;
        unordered_set<string> vis;
        vis.insert("0.0");
        q.push({0,0,0});
        while(q.size()){
            auto top=q.front();
            q.pop();
            int x=top[0],y=top[1],d=top[2];
            if(x==fx && y==fy){
                return d;
            }
            for(int i=0;i<dir.size();i++){
                int dx=x+dir[i][0],dy=y+dir[i][1];
                if(dx >= -2 && dy >= -2 && dx <= fx + 2 && dy <= fy + 2){
                    string temp=to_string(dx)+"."+to_string(dy);
                    if(vis.find(temp)==vis.end()){
                        vis.insert(temp);
                        q.push({dx,dy,d+1});
                    }
                }
            }
        }
        return -1;
    }
};
