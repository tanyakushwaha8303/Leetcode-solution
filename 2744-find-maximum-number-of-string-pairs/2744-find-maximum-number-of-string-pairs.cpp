class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count=0;
        unordered_map<string,int> freq;
        for(string str:words){
            freq[str]++;
        }
        for(int i=0;i<words.size();i++){
            string ans=words[i];
            reverse(ans.begin(),ans.end());
            if(freq[words[i]]>0 && freq[ans]>0 && words[i]!=ans){
                count++;
                freq[ans]--;
                freq[words[i]]--;
            }
        }
        return count;
    }
};