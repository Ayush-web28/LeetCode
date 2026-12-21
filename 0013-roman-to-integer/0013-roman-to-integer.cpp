class Solution {
public:
    int romanToInt(string s) {
        int temp=0;
        for(int i=0; i<s.length(); i++){
            if(s[i]=='I' && (s[i+1]!='V' && s[i+1]!='X'))
                temp = temp + 1;
            else if(s[i]=='V')
                temp = temp + 5;
            else if(s[i]=='X' && (s[i+1]!='L' && s[i+1]!='C'))
                temp = temp + 10;
            else if(s[i]=='L')
                temp = temp + 50;
            else if(s[i]=='C' && (s[i+1]!='D' && s[i+1]!='M'))
                temp = temp + 100;
            else if(s[i]=='D')
                temp = temp + 500;
            else if(s[i]=='M')
                temp = temp + 1000;
            else if(s[i]=='I' && s[i+1]=='V'){
                temp = temp + 4;
                i++;
            }
            else if(s[i]=='I' && s[i+1]=='X'){
                temp = temp + 9;
                i++;
            }
            else if(s[i]=='X' && s[i+1]=='L'){
                temp = temp + 40;
                i++;
            }
            else if(s[i]=='X' && s[i+1]=='C'){
                temp = temp + 90;
                i++;
            }
            else if(s[i]=='C' && s[i+1]=='D'){
                temp = temp + 400;
                i++;
            }
            else if(s[i]=='C' && s[i+1]=='M'){
                temp = temp + 900;
                i++;
            }
        }
        return temp;
    }
};
