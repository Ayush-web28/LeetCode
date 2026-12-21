class Solution {
public:
    bool detectCapitalUse(string word) {
        unordered_map<char, int> mp;
        for(char ch : word){
            if(ch>=65 && ch<=90)
                mp[ch]++;
        }
        int upper = 0;
        for(auto &p : mp)
            upper += p.second;

        if(upper == word.size())          // USA
            return true;

        if(upper == 0)                    // leetcode
            return true;

        if(upper == 1 && isupper(word[0])) // Google
            return true;

        return false;
    }
};
