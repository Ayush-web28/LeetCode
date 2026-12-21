class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string temp = "";
        
        int j = 0;
        int i = 0;
        bool x = true;
        char ch;

            while(j<strs[0].length()){
                ch = strs[0][j];
                for(int i=0; i<strs.size(); i++){

                    if(j >= strs[i].length())
                    return temp;
                
                    if(strs[i][j]==ch)
                        x = true;
                    else{
                        x = false;
                        break;
                    }
                }
                if(x)
                    temp = temp + ch;
                else{
                    return temp;
                }
                j++;
            }
            return temp;
        
    }
};
/*
for(int i=0; i<strs.size(); i++){
                    if(strs[i][j]==ch)
                        x = true;
                    else
                        x = false;
                }
                if(x)
                    temp = temp + ch;
                else{
                    return emp;
                    break;
                }
                j++;
            }
            return temp;
        
    }
*/
/*
while(i<strs.size() && x==true){
                    if(strs[i][j]==ch)
                        x = true;
                    else
                        x = false;
                    i++;
                }
                if(x==true)
                    temp = temp + ch;
                else
                    break;
                j++;
            } 
    */

