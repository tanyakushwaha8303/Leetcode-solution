class Solution {
public:
    void solve(vector<string>& strs,vector<vector<string>>& result,unordered_map<string, vector<string>>& freq,int i) {

        if(i>=strs.size()) {
            for(auto& it:freq) {
                result.push_back(it.second);
            }
            return;
        }
        string ans=strs[i];
        sort(ans.begin(),ans.end());
        freq[ans].push_back(strs[i]);
        solve(strs,result,freq,i+1);
    }
    vector<vector<string>>groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string,vector<string>> freq;
        solve(strs,result,freq,0);
        return result;
    }
};