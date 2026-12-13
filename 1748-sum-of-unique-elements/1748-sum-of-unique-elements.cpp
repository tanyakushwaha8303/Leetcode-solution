class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> freq;

        for(int i:nums){
            freq[i]++;
        }
        int sum=0;
        for(auto& it:freq){
         if(it.second==1){
            sum=sum+it.first;
         }
        }
        return sum;
    }
};