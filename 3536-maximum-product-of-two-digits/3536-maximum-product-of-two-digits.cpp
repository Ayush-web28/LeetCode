class Solution {
public:
    int maxProduct(int n) {
        vector<int> temp;
        int digit;
        while(n!=0){
            digit = n%10;
            temp.push_back(digit);
            n = n/10;
        }
        sort(temp.begin(), temp.end(), greater<int>());
        return temp[0]*temp[1];
    }
};
