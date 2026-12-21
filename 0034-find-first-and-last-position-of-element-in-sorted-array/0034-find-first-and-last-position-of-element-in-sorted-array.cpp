class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> temp;
        vector<int> temp1(2,-1);
        int i;
        for(i=0; i<nums.size(); i++){
            if(nums[i]==target){
                temp.push_back(i);
                break;
            }
        }
        if(i==nums.size())
            return temp1;
        while(i < nums.size() && nums[i]==target){
            i++;
        }
        temp.push_back(i-1);
        return temp;
    }
};
