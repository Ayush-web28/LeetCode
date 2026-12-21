class Solution {
public:
    int minMoves2(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int mid = nums[nums.size()/2];
       int c = 0;
       for(int i=0; i<nums.size(); i++){
        int diff = abs(mid - nums[i]);
        c = c+diff;
       }
       return c;
    }
};
