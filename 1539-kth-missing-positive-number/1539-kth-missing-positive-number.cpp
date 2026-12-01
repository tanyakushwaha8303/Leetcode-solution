class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        vector<int> ans;
     
      int i=1;
      int j=0;
      while(ans.size()<k){
        if(j<arr.size() && arr[j]==i) {
            j++;
        }
        else{
            ans.push_back(i);
        }
        i++;
      }
      return ans[k-1];
    }
};