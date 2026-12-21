class Solution {
public:
    int mySqrt(int x) {
        /*BINARY SEARCH
        int low = 0;
        int high = x;
        int res = 0;

        if(x==0)
            return 0;
        if(x==1 || x==2)
            return 1;

        while(low<=high){
            int mid = (low+high)/2;
            long double val = (long double)mid*mid;
            if(val==x)
                return mid;
            else if(val<x){
                res = mid;
                low = mid + 1;
            }
            else
                high = mid-1;
        }
        return res; */
        long double temp = (long double)(x);
        int c;
        if(x==1)
            return 1;
        int i=0;
        while(i<temp){
            long double val = (long double)i*i; //important 
            if(val<temp)
                i++;
            else if(val==temp){
                c = int(i);
                break;
            }
            else if(val>temp){
                c = int(i-1);
                break;
            }
        }
        return c;
    }
};

