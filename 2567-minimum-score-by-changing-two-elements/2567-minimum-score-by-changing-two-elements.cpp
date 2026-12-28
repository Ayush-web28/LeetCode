class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        //sort vector
        //high score will always be first and last element's difference
        //low score can be minimum difference between some adjacent elements not necessarily 1st and 2nd.
        //low score can be zero
        //change extreme values
        sort(nums.begin(), nums.end());

        int n = nums.size();

        int a = nums[n-1] - nums[2];
        int b = nums[n-2] - nums[1];
        int c = nums[n-3] - nums[0];

        return min({a, b, c});
    }
};