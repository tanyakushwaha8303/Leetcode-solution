class Solution {
public:
    int maximumLengthSubstring(string s) {
        unordered_map<char,int> freq;
        int count=0;
        int left=0;
        for(int right=0;right<s.size();right++){
             freq[s[right]]++;
          while(freq[s[right]]>2){
             freq[s[left]]--;
             left++;
         }
        count=max(count,right-left+1);
        }
        return count;
    }
};