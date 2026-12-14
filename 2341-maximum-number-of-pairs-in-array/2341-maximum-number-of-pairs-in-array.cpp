class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        vector<int> ans;
        unordered_map<int,int> freq;
       
       int count1=0;
       int count2=0;
       
       for(int i=0;i<nums.size();i++){
        freq[nums[i]]++;
        if(freq[nums[i]]%2==0){
            count1++;
        }
       }
       for(auto &it:freq){
        if(it.second%2!=0){
            count2++;
        }
       }
       ans.push_back(count1);
       ans.push_back(count2);
       return ans;
    }
};