class Solution {
public:
    int maxProduct(vector<int>& nums) {
       /* int m = 0;
        for(int i=0; i<nums.size()-1; i++){
            for(int j=i+1; j<nums.size();j++){
                int mul = (nums[i]-1)*(nums[j]-1);
                m = max(m, mul);
            }
            
        }
        return m;*/
        sort(nums.begin(), nums.end());
        int n = nums.size()-1;
        return (nums[n]-1)*(nums[n-1]-1);
    }
};
