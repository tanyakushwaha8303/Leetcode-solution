class Solution {
public:
   string removeDuplicateLetters(string s) {
    unordered_map<char,int> freq;
    for(char ch : s){
        freq[ch]++;
    }

    string ans="";
    unordered_map<char,bool> visited;
    for(int i=0;i<s.size();i++){
        char ch=s[i];
        freq[ch]--;
        if(visited[ch]){
            continue;
        }
        while(!ans.empty() && ans.back()>ch && freq[ans.back()]>0){
            visited[ans.back()]=false;
            ans.pop_back();
        }
        ans.push_back(ch);
        visited[ch]=true;
    }
    return ans;
}
};