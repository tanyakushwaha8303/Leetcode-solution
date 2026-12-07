class Solution {
public:
   void solve(vector<int>& nums,vector<vector<int>>& result,vector<int>& ans,int i) {
    result.push_back(ans);
    for(int j=i;j<nums.size();j++) {
        if(j>i && nums[j]==nums[j-1]) {
            continue;
        }
        ans.push_back(nums[j]);
        solve(nums,result,ans,j+1);
        ans.pop_back();
    }
}

vector<vector<int>> subsets(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    vector<vector<int>> result;
    vector<int> ans;
    solve(nums,result,ans,0);
    return result;
}
};