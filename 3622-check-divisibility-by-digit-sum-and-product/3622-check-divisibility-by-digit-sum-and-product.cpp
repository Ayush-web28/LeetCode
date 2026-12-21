class Solution {
public:
    bool checkDivisibility(int n) {
        int sum = 0;
        int mul = 1;
        int temp = n;
        while(n>0){
            int digit = n%10;
            sum = sum + digit;
            mul = mul*digit;
            n = n/10;
        }
        if(temp%(sum+mul)==0)
            return true;
        else
            return false;
    }
};
