class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int onesInNum2=0;
        int ans=0;
        vector<int> num10,num11;
        for(int i=0;i<32;i++){
            int num1Set=num1 & (1<<i);
            int num2Set=num2 & (1<<i);
            // if(num1Set && num2Set){
            //     // cout<<"--------------------"<<endl;
            //     // cout<<i<<" "<<pow(2,i)<<endl;
            //     // cout<<"num1 "<<num1<<" "<<(1<<i)<<" set"<<num1Set<<endl;
            //     // cout<<"num2 "<<num2<<" "<<(1<<i)<<" set"<<num2Set<<endl;
            //     // cout<<"--------------------"<<endl;
            //     ans+=pow(2,i);
            //     continue;
            // }

            if(num2Set){
                onesInNum2++;
            }
            if(num1Set){
                num11.push_back(i);
            }else{
                num10.push_back(i);
            }
        }
        reverse(num11.begin(),num11.end());
        int i=0;
       // cout<<"ones in num2 "<<onesInNum2<<endl;
        while(onesInNum2 && i<num11.size()){
            ans+=pow(2,num11[i]);
            i++;
            onesInNum2--;
        }

        i=0;
         while(onesInNum2 && i<num10.size()){
            ans+=pow(2,num10[i]);
            i++;
            onesInNum2--;
        }
        return (int)ans;
    }
};
