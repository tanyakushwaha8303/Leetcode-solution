class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n=arr.size();
        vector<int> ans(n);
        
        int j=0;
        for(int i=0;i<n && j<n;i++){
            if(arr[i]!=0){
                ans[j]=arr[i];
                j++;
            }
            else{
                 ans[j] = 0;
                  j++;
              if(j<n) {
                ans[j] = 0;
                j++;
              }
            }
        }
        for(int i=0;i<arr.size();i++){
            arr[i]=ans[i];
        }
        
    }
};