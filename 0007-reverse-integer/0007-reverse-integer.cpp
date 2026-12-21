class Solution {
public:
    int reverse(int x) {
        //c++ doesnt have ** or ^ rather has pow(base, exp) 
        if(x <= 2147483647 && x >= -2147483648){
            int temp = x;
            long long val = 0;
            int digit;
            while(temp <= 2147483647 && temp >= -2147483648 && temp!=0){
                digit = temp%10;
                val = val*10 + digit;
                if(val >= 2147483647 || val <= -2147483648)
                    return 0;
                temp = temp/10;
            }
            return val;
        }
        else 
            return 0;
    }
};
