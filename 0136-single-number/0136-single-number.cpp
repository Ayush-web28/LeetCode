class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        int c;
        for (const auto& [num, count] : mp) {
            if (count == 1) {
                c = num;
            }
        }
    return c;
    }
};
