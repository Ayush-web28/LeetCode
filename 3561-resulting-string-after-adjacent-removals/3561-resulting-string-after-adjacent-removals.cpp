class Solution {
public:
    string resultingString(string s) {
        /*int i=1;
        while(i < s.length()) {
        if(abs(s[i] - s[i-1]) == 1 ||
           abs(s[i] - s[i-1]) == 25) {

            s.erase(i-1, 2);
            i = 1;
        }
        else 
            i++;
        }
        return s; */
        string ans = "";

    for(char c : s) {
        if(!ans.empty() &&
           (abs(c - ans.back()) == 1 ||
            abs(c - ans.back()) == 25)) {
            ans.pop_back();
        }
        else {
            ans.push_back(c);
        }
    }

    return ans;
    }
};
