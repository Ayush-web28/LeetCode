class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        /* for(int i=0; i<operations.size(); i++){
            for(int j=0; j<nums.size(); j++){
                if(nums[j]==operations[i][0])
                    nums[j] = operations[i][1];
            }
        }
        return nums; */
         unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};
