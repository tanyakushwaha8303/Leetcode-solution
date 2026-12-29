class Solution {
public:
 void solve(int index,string &digits,string &temp, unordered_map<int,string>&mp,vector<string>& ans){
        if(index==digits.size()){
            ans.push_back(temp);
            return;
        }
        string letters=mp[digits[index]];
        for(int i=0;i<letters.size();i++){
            temp.push_back(letters[i]);
            solve(index+1,digits,temp,mp,ans);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.empty())
            return {};

        unordered_map<int,string>mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
        
        string temp="";
        solve(0,digits,temp,mp,ans);
        return ans;
        
    }
};