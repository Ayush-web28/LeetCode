class Solution {
public:
    long long sumAndMultiply(int n) {
        int x=0, sum=0, x1=0;
        int temp=n;
        while(temp>0){
            int digit = temp%10;
            if(digit != 0){
                x1 = x1*10 + digit;
            }
            temp = temp/10;
        }
        if(x1==0)
            return 0;
        while(x1>0){
            int digit = x1%10;
            sum = sum + digit;
            x = x*10 + digit;
            x1 = x1/10;
        }
        return (long long)sum*x;
    }
};
