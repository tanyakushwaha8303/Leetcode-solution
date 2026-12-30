class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,int> freq1;
       vector<string> ans;
        for(int i=0;i<list1.size();i++){
            freq1[list1[i]]=i;
        }
        int mini=INT_MAX;
       for(int i=0;i<list2.size();i++){
        if(freq1.find(list2[i])!=freq1.end()){
            int sum=freq1[list2[i]]+i;
            if(sum<mini){
                mini=sum;
                ans.clear();
                ans.push_back(list2[i]);
            }
            else if(sum==mini){
                ans.push_back(list2[i]);
            }
        }
       }
      return ans;
    }
};