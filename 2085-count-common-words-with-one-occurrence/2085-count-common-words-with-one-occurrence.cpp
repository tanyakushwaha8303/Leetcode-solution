class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int count=0;
        unordered_map<string,int> freq1;
        unordered_map<string,int> freq2;
        for(string str:words1){
            freq1[str]++;
        }
        for(string str:words2){
            freq2[str]++;
        }
        for(auto& it:freq1){
            if(it.second==1 && freq2[it.first]==1){
                count++;
            }
        }
        return count;
    }
};