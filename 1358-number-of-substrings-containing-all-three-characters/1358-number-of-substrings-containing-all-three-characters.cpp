class Solution {
public:
    int numberOfSubstrings(string s) {
        //sliding window
        int n = s.length();
        int left = 0, res = 0;
        unordered_map<char, int> mp;
        for(int i=0; i<n; i++){
            mp[s[i]]++;
            while(mp['a']>0 && mp['b']>0 && mp['c']>0){
                res = res + n - i;
                mp[s[left]]--;
                left++;
            }
        }
        return res;
    }
};
/* O(n2)
int num = 0;
    int n = s.length();

    for (int i = 0; i < n; i++) {
        int a = 0, b = 0, c = 0;

        for (int j = i; j < n; j++) {
            if (s[j] == 'a') a++;
            else if (s[j] == 'b') b++;
            else if (s[j] == 'c') c++;

            if (a > 0 && b > 0 && c > 0)
                num++;
        }
    }

    return num;
*/
/* O(n3)
int num=0;
        for(int i=0; i<s.length()-2; i++){
            int right=s.length()-1;
            while(i<right){
                unordered_map<char, int> mp = {
                {'a', 0},
                {'b', 0},
                {'c', 0}
                };
                int n = right-i+1;
                string sub = s.substr(i, n);
                for(char x : sub){
                    mp[x]++;
                }
                if (mp['a'] > 0 && mp['b'] > 0 && mp['c'] > 0) 
                    num++;
                right--;
                }
            }
        return num;
*/
