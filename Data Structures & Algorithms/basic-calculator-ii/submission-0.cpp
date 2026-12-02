class Solution {
public:
    bool isDigit(char c){
        if(c-'0'>=0 && c-'9'<=9){
            return true;
        }
        return false;
    }
    int calculate(string s) {
        stack<int> st;
        int num=0;
        char op='+';
        s.erase(remove(s.begin(), s.end(), ' '), s.end());
        for(int i=0;i<s.size();i++){
            char c=s[i];
            if(isDigit(c)){
               num=num*10 +(s[i]-'0');
            }
            if(!isDigit(c) || i==s.size()-1){
                if(op=='+'){
                    st.push(num);
                }else if(op=='-'){
                    st.push(-1*num);
                }else if(op=='*'){
                    int top=st.top();
                    st.pop();
                    st.push(top*num);
                }else{
                    int top=st.top();
                    st.pop();
                    st.push(top/num);
                }
                num=0;
                op=s[i];
            }
        }
        int ans=0;
        while(st.size()){
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};