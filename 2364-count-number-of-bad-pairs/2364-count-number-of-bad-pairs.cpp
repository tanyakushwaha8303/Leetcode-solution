class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
    long long n=nums.size();
    long long total=n*(n-1)/2;

    unordered_map<int,int>freq;
    long long good=0;

    for(int i=0;i<nums.size();i++) {
        int key=i-nums[i];
        good=good+freq[key];
        freq[key]++;
    }
    return total - good;
}
};