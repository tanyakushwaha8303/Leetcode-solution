class Solution {
public:
int countStudents(vector<int>& students, vector<int>& sandwiches) {
    queue<int> q;
    for(int i=0;i< students.size();i++) {
        q.push(students[i]);
    }
    int j=0;
    int count=0;
    while(!q.empty()&&count<q.size()) {
        if(q.front()==sandwiches[j]) {
            q.pop();
            j++;
            count=0;
        }
        else{
            int num=q.front();
            q.pop();
            q.push(num);
            count++;
        }
    }
    return q.size();
}
};