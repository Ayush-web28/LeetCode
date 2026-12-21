class Solution {
public:
    int lengthOfLastWord(string s) {
        string temp = "";
        string res = "";
        int i = s.length()-1;
        if(i>=0){
        while (i >= 0 && s[i] == ' ') {
            i--;
        }
        while(i>=0 && ((s[i]>=65 && s[i]<=90) || (s[i]>=97 && s[i]<=122))){
            temp = temp + s[i];
            i--;
        }
        }
        for(int j=temp.length()-1; j>=0; j--){
            res = res + temp[j];
        }
        return res.length();
    }
};
