class Solution {
public:
    bool isValid(string s) {
        stack<char> ch;
        string temp = "";
        
        for(int i=0; i<s.length(); i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                ch.push(s[i]);
                temp = temp + s[i];
            }
            else if(s[i]==')' && !ch.empty()){
                char t = ch.top();
                if(t=='('){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
            else if(s[i]=='}' && !ch.empty()){
                char t = ch.top();
                if(t=='{'){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
            else if(s[i]==']' && !ch.empty()){
                char t = ch.top();
                if(t=='['){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
        }
        if(temp==s && ch.empty())
            return true;
        else 
            return false;
    }
};
/* 
stack<char> ch;
        string temp = "";
        
        for(int i=0; i<s.length(); i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                ch.push(s[i]);
                temp = temp + s[i];
            }
            else if(s[i]==')' && !ch.empty()){
                char t = ch.top();
                if(t=='('){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
            else if(s[i]=='}' && !ch.empty()){
                char t = ch.top();
                if(t=='{'){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
            else if(s[i]==']' && !ch.empty()){
                char t = ch.top();
                if(t=='['){
                    ch.pop();
                    temp = temp + s[i];
                }
                else
                    return false;
            }
        }
        if(temp==s && ch.empty())
            return true;
        else 
            return false;
*/
/*
stack<char> ch;
        
        for(int i=0; i<s.length(); i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                ch.push(s[i]);
            }
            else if(s[i]==')' && !ch.empty()){
                char t = ch.top();
                if(t=='('){
                    ch.pop();
                }
                else
                    return false;
            }
            else if(s[i]=='}' && !ch.empty()){
                char t = ch.top();
                if(t=='{'){
                    ch.pop();
                }
                else
                    return false;
            }
            else if(s[i]==']' && !ch.empty()){
                char t = ch.top();
                if(t=='['){
                    ch.pop();
                }
                else
                    return false;
            }
            else
                return false;
        }
        return ch.empty();
*/
