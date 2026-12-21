class Solution {
public:
    int minMoves(vector<int>& nums) {
        long long mini = nums[0];

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < mini)
                mini = nums[i];
        }

        long long c = 0;

        for(int i = 0; i < nums.size(); i++){
            c += nums[i] - mini;
        }

        return c;
    }
};
