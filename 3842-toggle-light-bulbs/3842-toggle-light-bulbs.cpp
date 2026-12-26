class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> mp;
        for(int i=0; i<bulbs.size(); i++){
            mp[bulbs[i]]++;
        }
        for(int i=0; i<bulbs.size(); i++){
            if(mp[bulbs[i]]%2==0)  
                continue;
            else
                ans.push_back(bulbs[i]);
        }
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};