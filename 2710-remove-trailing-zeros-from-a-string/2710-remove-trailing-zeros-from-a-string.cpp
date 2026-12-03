class Solution {
public:
void solve(string& num,int i,int j,bool& exist){
    if(i>j){
       return;
    }
    if(num[i]!='0'){
        exist= true;
        return;
    }
    solve(num,i+1,j,exist);
}
    string removeTrailingZeros(string num) {
        string ans="";
        for(int i=0;i<num.size();i++){
            if(num[i]!='0'){
                ans=ans+num[i];
            }
            else{
                bool exist=false;
                solve(num,i,num.size()-1,exist);
                if(exist==true){
                    ans=ans+num[i];
                }
                else{
                    break;
                }
            }
        }
        return ans;
    }
};