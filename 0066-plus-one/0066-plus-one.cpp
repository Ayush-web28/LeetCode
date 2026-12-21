class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for(int i=digits.size()-1; i>=0; i--){
            if(digits[i]>=0 && digits[i]<9){
                digits[i] = digits[i] + 1;
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
/* 
int temp = digits.size()-1;
        if(digits[temp]>=0 && digits[temp]<9)
            digits[temp] = digits[temp] + 1;
        //reverse loop
        else{
            for(int i=temp; i>=0; i--){
                if(digits[i]==9 && i!=0){
                    digits[i]=0;
                    digits[i-1] = digits[i-1] + 1;
                }
                else if(digits[i]==9 && i==0){
                    digits[i]=1;
                    digits.push_back(0);
                }
            }
        }
        return digits; */
