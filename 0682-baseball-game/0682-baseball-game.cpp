class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
       
        for(int i=0;i<operations.size();i++){
            if(operations[i]=="D"){
              int top=s.top();
              int ans=2*top;
              s.push(ans);
            }
            else if(operations[i]=="C"){
                s.pop();
            }
            else if(operations[i]=="+"){
               
                int top=s.top();
                s.pop();
                int top1=s.top();
                s.push(top);
                s.push(top+top1);
            }
            else {
            s.push(stoi(operations[i]));
        }

        }
        int sum=0;
        while(!s.empty()){
            int top=s.top();
            s.pop();
            sum=sum+top;
        }
        return sum;
    }
};