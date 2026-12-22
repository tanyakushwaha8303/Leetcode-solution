class Solution {
public:
    bool buddyStrings(string s, string goal) {
        int j=0;
        int count=0;
        if(s.size()!=goal.size()){
            return false;
        }
        int index1=0;
        int index2=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=goal[j]){
              if(index1==0){
                index1=i;
                count++;
              }
              else{
                index2=i;
                count++;
              }
            }
            j++;
        }
        swap(s[index1],s[index2]);
        if(count==2){
           return  s==goal;
        }
        if(count == 0) {
        for(int i = 0; i < s.size(); i++) {
            for(int j = i+1; j < s.size(); j++) {
                if(s[i] == s[j]) {
                    return true;
                }
            }
        }
    }
    return false;
    }
};