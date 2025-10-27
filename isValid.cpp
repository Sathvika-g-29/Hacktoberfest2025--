class Solution {
public:
    bool isValid(string s) {
        char o,c;
        vector<char>stack(s.length());
        int top=-1;
        for(int i=0;i<s.length();i++){
            c=s[i];
            switch(c){
            case '(' :
            case '[' :
            case '{' :
            stack[++top]=c;
            break;
            case ')':
            case ']':
            case '}':
            if(top==-1)
            return false;
            o=stack[top--];
            if((o=='('&&c!=')')||(o=='['&& c!=']')||(o=='{'&&c!='}'))
            return false;
            break;
            }
        }
            if(top==-1)
            return true;
            else
           return false;
        
    }
};
