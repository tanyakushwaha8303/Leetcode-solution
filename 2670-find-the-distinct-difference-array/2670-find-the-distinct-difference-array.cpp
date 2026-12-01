class Solution {
public:
    void solve(vector<int>& nums,vector<int>& ans,int i){
        unordered_map<int,int> freq1;
         unordered_map<int,int> freq2;
        int count1=0;
        int count2=0;
        if(i>=nums.size()){
            return ;
        }
        for(int j=0;j<=i;j++){
          freq1[nums[j]]++;
          if(freq1[nums[j]]==1){
            count1++;
          }
        }

         for(int k=i+1;k<nums.size();k++){
          freq2[nums[k]]++;
          if(freq2[nums[k]]==1){
            count2++;
          }
        }
        ans[i]=count1-count2;
        solve(nums,ans,i+1);
    }
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        vector<int> ans(nums.size());
        solve(nums,ans,0);
        return ans;
    }
};