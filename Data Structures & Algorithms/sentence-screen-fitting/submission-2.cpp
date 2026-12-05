class Solution {
public:
    int wordsTyping(vector<string>& sentence, int rows, int cols) {
        int index=0,currRow=0,currCol=0;
        int ans=0;
        while(currRow<rows){
            if(index==sentence.size()){
                ans++;
                index=0;
            }
            if(currCol>cols){
                currCol=0;
                currRow++;
            }
           // cout<<"before "<<sentence[index].size()+currCol<<" "<<cols<<endl;
            if(sentence[index].size()+currCol<=cols){
                currCol+=sentence[index].size()+1;
                index++;
                
            }else{
                currCol=0;
                currRow++;
            }
            //cout<<" curr row "<<currRow<<" col "<<currCol<<" index "<<index<<" "<<endl;
            //currRow++;
        }
        // if(index==sentence.size()){
        //     ans++;
        //     index=0;
        // }
        return ans;
    }
};
