class Solution {
public:
    int maxDepth(string s) {
        int ans=0;
        int count=0;
        stack<char> st;
        for(int i=0;i<s.size();i++){
            int ch=s[i];
            if(ch=='('){
                st.push(ch);
                count++;
                ans=max(ans,count);
            }
            else if(s[i] == ')'){
                if(!st.empty()) {
                st.pop();
                count--;
            }
            } 
        }
        return ans;
    }
};