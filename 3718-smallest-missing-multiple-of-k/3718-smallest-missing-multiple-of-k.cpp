class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        /*unordered_map<int, bool> mp;
        for (auto it : nums) {
            if (it % k == 0) {
                mp[it / k] = true;
            }
        }
        int i = 1;
        while (true) {
            if (!mp[i]) {
                return i * k;
            }
            i++;
        }*/
        int i=1;
        int temp=k;
        while(true){
        if(find(nums.begin(), nums.end(), temp)== nums.end())
            return temp;
        else{
            temp = i*k;
            i++;
        }
        }
    }
};
