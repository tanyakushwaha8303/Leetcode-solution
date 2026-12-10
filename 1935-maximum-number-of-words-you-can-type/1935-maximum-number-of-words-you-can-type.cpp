class Solution {
public:
void solve(string& text, string& brokenLetters,int i,int& count){
    if(i>=text.size()){
        return ;
    }
    string ans=" ";
    
    
    int j=i;
     while(j<text.size() && text[j]!=' '){
            ans=ans+text[j];
            j++;
        }

   unordered_map<char,int> freq;
   for(char ch:ans){
    freq[ch]++;
   }

 bool visited=true;
   for(int i=0;i<brokenLetters.size();i++){
    if(freq[brokenLetters[i]]>0){
     visited=false;
    }
   }
   if(visited==true){
    count++;
   }
    solve(text,brokenLetters,j+1,count);
}
    int canBeTypedWords(string text, string brokenLetters) {
        int count=0;
       solve(text,brokenLetters,0,count);
       return count;
    }
};