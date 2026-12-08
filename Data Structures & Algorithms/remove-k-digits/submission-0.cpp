class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        for(auto c:num){
            while(st.size() && st.top()>c && k>0){
                st.pop();
                k--;
            }
            st.push(c);
        }
        while(k>0){
            st.pop();
            k--;
        }
        string ans;
        while(st.size()){
            ans.push_back(st.top());
            st.pop();
        }
        while(ans.size() && ans.back()=='0'){
            ans.pop_back();
        }
        reverse(ans.begin(),ans.end());
        if(ans.empty()){
            return "0";
        }
        return ans;
    }
};
