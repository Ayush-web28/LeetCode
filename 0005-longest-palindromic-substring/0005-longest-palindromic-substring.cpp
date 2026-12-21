class Solution {
public:
    string longestPalindrome(string s) {
        string str = "";

        for(int i=0; i<s.length(); i++){
                //odd
                int left = i; 
                int right = i;

                while(left>=0 && right<s.length() && s[left]==s[right]){
                    left--;
                    right++;
                }
                string temp=s.substr(left+1,right-left-1); 
                if(temp.size()>str.size())
                    str=temp;
            
                //even
                left = i;
                right = i+1;
                while(left>=0 && right<s.length() && s[left]==s[right]){
                    left--;
                    right++;
                }
                temp=s.substr(left+1,right-left-1); 
                if(temp.size()>str.size())
                    str=temp;
            
        }
        return str;
   }
};
/*class Solution {
public:
    string longestPalindrome(string s) {
        string str = "";
        for(int i=0; i<s.length(); i++){
            for(int j=i; j<s.length(); j++){
                int l = j-i+1;
                string temp = s.substr(i,l);
                int left=0;
                int right=temp.length()-1;
                bool isPal = true;
                while(left<=right){
                    if(temp[left]!=temp[right]){
                        isPal = false;
                        break;
                    }
                    left++;
                    right--;
                }
                if(isPal && temp.length()>=str.length())
                    str = temp;
            }
           }
        return str;
   }
}; */
