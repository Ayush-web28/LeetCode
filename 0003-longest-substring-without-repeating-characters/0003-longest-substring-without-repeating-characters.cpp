class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int maxLen = 0;
        
        for(int i=0; i<s.length(); i++){
            string temp = "";

            for(int j=i; j<s.length(); j++){
                char ch = s[j];

                bool dup = false;
                for(int k=0; k<temp.length(); k++){
                    if(temp[k]==ch){
                        dup = true;
                        break;
                    }
                }
                if(dup)
                    break;
                
                temp = temp + ch;
                if(temp.length() > maxLen)
                    maxLen = temp.length();
            }
        }

        return maxLen;
    }
};
