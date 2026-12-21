class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long first = LONG_MIN;
        long second = LONG_MIN;
        long third = LONG_MIN;

    for (int x : nums) {
        if (x == first || x == second || x == third)
            continue;

        if (x > first) {
            third = second;
            second = first;
            first = x;
        }
        else if (x > second) {
            third = second;
            second = x;
        }
        else if (x > third) {
            third = x;
        }
    }

    return third == LONG_MIN ? first : third;
    /* sort(nums.begin(), nums.end());
    
    nums.erase(unique(nums.begin(), nums.end()), nums.end());

    int n = nums.size();

    if (n < 3)
        return nums[n - 1];

    return nums[n - 3]; */
    }
};
/*
sort(nums.begin(), nums.end());
        int n = nums.size();
        if(n<3)
            return nums[n-1];
        return nums[n-3];
        */
