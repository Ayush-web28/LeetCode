class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        for(int i=0; i<nums.size(); i++){
            total = total + nums[i];
        }
        long long left = 0, mini = LLONG_MAX, ans = 0;;
        int n = nums.size();
        int ind = 0;
        for(int i=0; i<n; i++){
            left = left + nums[i];
            long long right = total - left;
            long long avg1 = left/(i+1);
            long long avg2 = 0;
            if (i != n-1)
                avg2 = right/(n-i-1);
            ans = abs(avg1-avg2);
            
             if (ans < mini) {
                mini = ans;
                ind = i;
        }
        }
        return ind;
    }
};