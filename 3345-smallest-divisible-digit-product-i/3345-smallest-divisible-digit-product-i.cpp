class Solution {
public:
    int smallestNumber(int n, int t) {
        int temp;
        int ans;
        while(true){
            temp = n;
            int prod = 1;
           while(temp!=0){
            int digit = temp%10;
            prod = prod*digit;
            temp = temp/10;
           }
           if(prod%t==0){
            ans = n;
            break;
           }
           else
            n++;
        }
        return ans;
    }
};
