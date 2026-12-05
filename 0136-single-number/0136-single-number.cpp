class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(freq[nums[i]]==1){
               ans=nums[i];
            }
        }
        return ans;
    }
};