class Solution {
public:
   int solve(string& allowed,vector<string>& words,int i,int& count,unordered_map<int,int>& freq1){
        if(i>=words.size()){
            return count;
        }
        string result=words[i];
         bool ans=true;

         for(char ch:result){
            if(freq1[ch]==0){
                ans=false;
                break;
            }
         }
         if(ans){
            count++;
         }
       
     return  solve(allowed,words,i+1,count,freq1);
    }
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count=0;
         unordered_map<int,int> freq1;

         for(char ch:allowed){
          freq1[ch]++;
         }
       return  solve(allowed,words,0,count,freq1);
    }
};