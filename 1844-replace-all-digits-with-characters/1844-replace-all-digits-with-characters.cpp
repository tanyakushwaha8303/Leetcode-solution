class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
         
           if(!isdigit(s[i])){
            ans=ans+s[i];
           }
           else{
            int ch=(int)s[i-1]+(s[i]-'0');
            char newchar=ch;
             ans=ans+newchar;
           }
        }
        return ans;
    }
};