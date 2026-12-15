class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char> s1;

       int i=0;
       int k=0;
       while(i<word.size() ){
        s1.push(word[i]);
        if(word[i]==ch){
          k=i+1;
          break;
        }
        i++;
       }
    if(s1.empty() || s1.top() != ch) {
        return word;
    }
       string ans="";
       while(!s1.empty()){
        ans=ans+s1.top();
        s1.pop();
       }
      while(k!=word.size()){
        ans=ans+word[k];
        k++;
      }
      return ans;
    }
};