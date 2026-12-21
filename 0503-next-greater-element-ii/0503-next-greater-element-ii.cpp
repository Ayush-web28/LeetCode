class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> nums1(n, -1);

        for(int i = 0; i < n; i++) {
            int temp = nums[i];

            for(int j = 1; j < n; j++) {
                int idx = (i + j) % n;   // circular index

                if(nums[idx] > temp) {
                    nums1[i] = nums[idx];
                    break;
                }
            }
        }

        return nums1;
    }
};
/*
int n = nums.size();
        vector<int> nums1(n, -1);
        for(int i=0; i<nums.size(); i++){
            int temp = nums[i];
            if(i>=0 && i<nums.size()-1){
            for(int j=i; j<nums.size(); j++){
                if(nums[j]>temp){
                    nums1[i]=nums[j];
                    break;
                }
            }
            }
            else if(i==nums.size()){
                for(int j=0; j<nums.size(); j++){
                if(nums[j]>temp){
                    nums1[i]=nums[j];
                    break;
                }
            }
            }
        }
        return nums1;
*/
/*
int n = nums.size();
        vector<int> nums1(n, -1);
        for(int i=0; i<nums.size(); i++){
            int temp = nums[i];
            if(i>=0 && i<nums.size()-1){
            for(int j=i+1; j<nums.size(); j++){
                if(nums[j]>temp){
                    nums1[i]=nums[j];
                    break;
                }
            }
            }
            else if(i==nums.size()-1){
                for(int j=0; j<nums.size(); j++){
                if(nums[j]>temp){
                    nums1[i]=nums[j];
                    break;
                }
            }
            }
        }
        return nums1;
*/
