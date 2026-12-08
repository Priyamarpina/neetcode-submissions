class Solution {
public:
    bool isDigit(char c){
        return c-'0'>=0 && c-'0'<=9;
    }
    string decodeString(string s) {
        stack<char> st;
        string ans;
        for(int i=0;i<s.size();i++){
            if(st.size() && s[i]==']'){
                string temp;
                while(st.size() && st.top()!='['){
                    temp.push_back(st.top());
                    st.pop();
                }
                st.pop();
                string num;
                while(st.size() && isDigit(st.top())){
                    num.push_back(st.top());
                    st.pop();
                }
                reverse(temp.begin(),temp.end());
                reverse(num.begin(),num.end());
                int k=stoi(num);
                string curr;
                for(int i=0;i<k;i++){
                    curr+=temp;
                }
                for(int i=0;i<curr.size();i++){
                    st.push(curr[i]);
                }
            }else{
                st.push(s[i]);
            }
        }
        while(st.size()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};