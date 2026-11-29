class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_map<char,int> freq;
        
        for(int i=0;i<s.size();i++){
            if(freq[s[i]]==1){
                return s[i];
            }
            freq[s[i]]++;
        }
         return '\0';
    }
};