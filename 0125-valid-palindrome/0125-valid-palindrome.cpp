class Solution {
public:
    bool isPalindrome(string s) {
        for(int i=0; i<s.length(); i++){
            if(s[i]>=65 && s[i]<=90)
                s[i] = tolower(s[i]);
            else if((s[i]>=97 && s[i]<=122) || (s[i]>='0' && s[i]<='9'))
                continue;
            else{
                s.erase(i,1);
                i--;
            }
        }
        int l = 0;
int r = (int)s.length() - 1;

while(l < r) {
    if(s[l] != s[r])
        return false;
    l++;
    r--;
}

return true;
    }
};
