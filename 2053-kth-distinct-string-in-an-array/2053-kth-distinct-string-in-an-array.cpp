class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        vector<string> ans;
        for(string x:arr)  
            mp[x]++;
        for(string x:arr){
            if(mp[x]==1 && find(ans.begin(), ans.end(), x) == ans.end())
                ans.push_back(x);
        }
        if(ans.size()>=k)
            return ans[k-1];
        return "";
    }
};