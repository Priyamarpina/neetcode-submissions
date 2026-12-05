class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<pair<int,char>> vec;
        for(auto itr=mp.begin();itr!=mp.end();itr++){
            vec.push_back({itr->second,itr->first});
        }
        sort(vec.begin(),vec.end(),[](pair<int,char> &a, pair<int,char> &b){
            return a.first>b.first;
        });

        string ans;
        for(int i=0;i<vec.size();i++){
            for(int k=0;k<vec[i].first;k++){
                ans.push_back(vec[i].second);
            }
            
        }
        return ans;
    }
};