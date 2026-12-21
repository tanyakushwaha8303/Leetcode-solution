class Solution {
public:
    int scoreOfParentheses(string s) {
    stack<int> st;
    for(int i=0;i<s.size();i++) {
        if(s[i]=='(') {
            st.push(0);
        }
        else{
            int num=st.top();
            st.pop();
            if(num==0) {
                num=1;
            }
            else{
                num=2*num;
            }
            if(!st.empty()){
                int top=st.top();
                st.pop();
                st.push(top+num);
            }
            else {
                st.push(num);
            }
        }
    }
    return st.top();
}
};