class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        // three max or two min and largest
        sort(nums.begin(), nums.end());

        int n = nums.size();

        return max(
            nums[n-1] * nums[n-2] * nums[n-3],
            nums[0] * nums[1] * nums[n-1] ); 
         
        /*
        int m = INT_MIN;
        int mul;
        for(int i=0; i<nums.size(); i++){
            int left = i+1;
            int right = nums.size()-1;
            while(left<right){
                m = max(m, nums[i]*nums[left]*nums[right]);
                left++;
                right--;
            }
        }
        return m; */

    }
};
