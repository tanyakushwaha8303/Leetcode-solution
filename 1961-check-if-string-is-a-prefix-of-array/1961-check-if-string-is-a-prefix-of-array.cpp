class Solution {
public:
   bool solve(string& s, vector<string>& words,int i,int j){
    if(j==s.size()){
        return true;
    }
    if(i>=words.size()){
        return false;
    }
    string ans1=words[i];
    string ans2=s.substr(j,ans1.size());
    if(ans1!=ans2){
        return false;
    }
   return  solve(s,words,i+1,j+ans1.size());
   }
    bool isPrefixString(string s, vector<string>& words) {
        
       return solve(s,words,0,0);
       
    }
};