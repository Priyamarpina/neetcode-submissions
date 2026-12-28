class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=0;
        int l=0,r=heights.size()-1;
        while(l<r){
            int water=(min(heights[r],heights[l]))*(r-l);
            ans=max(ans,water);
            if(heights[l]<heights[r]){
                l++;
            }else{
                r--;
            }
        }
        return ans;
    }
};
