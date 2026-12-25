class Solution {
public:
    bool isValid(string str){
        if(str.empty() || str.size()>3){
            return false;
        }
        int value=stoi(str);
        if(value<0 || value>255){
            return false;
        }
        int leadingZeros=0;
        for(int i=0;i<str.size();i++){
            if(str[i]=='0'){
                leadingZeros++;
            }else{
                break;
            }
        }
        if(leadingZeros && str.size()!=1){
            return false;
        }
        return true;
    }
  
    vector<string> restoreIpAddresses(string s) {
        vector<string> ans;
        for(int i=1;i<s.size();i++){
            for(int j=i+1;j<s.size();j++){
                for(int k=j+1;k<s.size();k++){
                        string first=s.substr(0,i);
                        string second=s.substr(i,j-i);
                        string third=s.substr(j,k-j);
                        string fourth=s.substr(k,s.size()-k);
                    
                        if(isValid(first) && isValid(second) && isValid(third)&& isValid(fourth)){
                            ans.push_back(first+"."+second+"."+third+"."+fourth);
                        }
                    
                }
            }
        }
        return ans;
    }
};