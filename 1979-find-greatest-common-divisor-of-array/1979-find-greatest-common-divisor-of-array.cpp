class Solution {
public:
    int findGCD(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int n = nums.size();
       int result = lcm(nums[0], nums[n-1]);
       int gcd = (abs(nums[0]*nums[n-1])/result);
       return gcd; 
    }
};
