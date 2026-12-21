class Solution {
public:
    int myAtoi(string s) {
        long long num = 0;
        int i = 0;
        while(i<s.length() && s[i]==' '){
            i++;
        }
        int sign = 1;
        if(s[i]=='-' && s[i+1]>='0' && s[i+1]<='9' && i<s.length()){
            sign = -1;
            i++;
        }
        if(s[i]=='+' && s[i+1]>='0' && s[i+1]<='9' && i<s.length()){
            sign = 1;
            i++;
        }
        if((s[i] >= 65 && s[i] <= 90) || (s[i] >= 97 && s[i] <= 122)){
            return 0;
        }
        while(i<s.length() && s[i]>='0' && s[i]<='9' && num <= 2147483647 && num>=-2147483648){
            num = num*10 + (s[i]-'0'); // IMPORTANT ASCII SUBTRACTION (CHAR TO INTEGER)
            i++;
        }
        num = num*sign;
        if(num >= 2147483647)
            num = 2147483647;
        if(num<=-2147483648)
            num = -2147483648;
        return num;
    }
};
/*
try {
        int num = stoi(s);
        return num;
    }
catch (...) {
        return 0;
    }
*/
