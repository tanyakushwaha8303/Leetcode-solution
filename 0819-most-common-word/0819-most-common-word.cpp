class Solution {
public:
void solve(string& paragraph, vector<string>& banned,unordered_map<string,int>& freq,int i){
    if(i>=paragraph.size()){
        return ;
    }
    if(ispunct(paragraph[i]) || paragraph[i] == ' '){
        solve(paragraph,banned,freq,i+1);
        return;
    }
    int j=i;
    string ans="";
    while(j<paragraph.size() &&!ispunct(paragraph[j])&& paragraph[j]!=' '){
      ans+=tolower(paragraph[j]);
      j++;
    }
    
     freq[ans]++;
    solve(paragraph,banned,freq,j);
}
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string,int> freq;
        solve(paragraph,banned,freq,0);
        string result = "";
          int maxi = 0;
         for(auto& it:freq) {
              bool isBanned=false;
              for(int i=0;i<banned.size();i++) {
                   if(it.first==banned[i]) {
                      isBanned=true;
                       break;
                }
            }
           if(isBanned) {
              continue;
            }
            if(it.second>maxi) {
             maxi=it.second;
             result=it.first;
            }
        }

     return result;
    }
};