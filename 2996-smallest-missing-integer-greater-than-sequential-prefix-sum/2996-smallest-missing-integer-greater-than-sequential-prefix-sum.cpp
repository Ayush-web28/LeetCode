class Solution {
public:
    int missingInteger(vector<int>& nums) {
        
        int ls = 0;
        int j = 1;
        int sum = nums[0];

        // Find sequential prefix sum
        while (j < nums.size() && nums[j] == nums[j - 1] + 1) {
            sum += nums[j];
            j++;
        }

        ls = sum;

        // Find the smallest missing integer >= sum
        while (find(nums.begin(), nums.end(), ls) != nums.end()) {
            ls++;
        }

        return ls;

    }
};
