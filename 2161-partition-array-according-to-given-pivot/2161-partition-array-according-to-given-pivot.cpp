class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> temp;
        int i=0;
        while(i<nums.size()){
            if(nums[i]<pivot)
                temp.push_back(nums[i]);
            i++;
        }
        i=0;
        while(i<nums.size()){
            if(nums[i]==pivot)
                temp.push_back(nums[i]);
            i++;
        }
        i=0;
        while(i<nums.size()){
            if(nums[i]>pivot)
                temp.push_back(nums[i]);
            i++;
        }
        
        return temp;
    }
};
