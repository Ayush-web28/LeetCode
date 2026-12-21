class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> temp;
        int min = nums[0];
        int max = nums[n-1];
        for(int i=min; i<max; i++){
            if(find(nums.begin(), nums.end(), i) == nums.end())
                temp.push_back(i);
        }
        return temp;
    }
};
