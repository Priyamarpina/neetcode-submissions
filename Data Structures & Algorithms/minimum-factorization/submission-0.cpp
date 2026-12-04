class Solution {
public:
    int smallestFactorization(int num) {
        if(num<=9){
            return num;
        }
        long ans=0,mul=1;
        for(int i=9;i>=2;i--){
            while(num%i==0){
                num=num/i;
                ans=mul*i+ans;
                mul=mul*10;
            }
        }
        if(num!=1){
            return 0;
        }
        if(ans>INT_MAX){
            return 0;
        }
        return ans;
    }
};
