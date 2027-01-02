class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(int i=0; i<s.length(); i++){
            if(s[i]>='0' && s[i]<='9' && find(ans.begin(), ans.end(), s[i]-'0')==ans.end())
                ans.push_back(s[i]-'0');
        }
        sort(ans.begin(),ans.end());
        if(ans.size()>1)
            return ans[ans.size()-2];
        return -1;
    }
};