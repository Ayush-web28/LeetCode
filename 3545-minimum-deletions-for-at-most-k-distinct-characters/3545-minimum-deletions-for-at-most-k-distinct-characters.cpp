
class Solution {
public:
    int minDeletion(string s, int k) {

        // Store each character and its frequency
        unordered_map<char, int> mp;

        for(char x : s) {
            mp[x]++;
        }

        // If distinct characters are already <= k,
        // no deletion is required
        if(mp.size() <= k) return 0;

        // Store frequencies of all distinct characters
        vector<int> freq;

        for(auto x : mp) {
            freq.push_back(x.second);
        }

        // Sort frequencies in ascending order
        // This puts the least frequent characters first
        sort(freq.begin(), freq.end());

        int ans = 0;

        // Number of distinct character types to remove
        int remove = mp.size() - k;

        // Remove the least frequent character types first
        // Add their complete frequencies to total deletions
        for(int i = 0; i < remove; i++) {
            ans += freq[i];
        }

        return ans;
    }
};
