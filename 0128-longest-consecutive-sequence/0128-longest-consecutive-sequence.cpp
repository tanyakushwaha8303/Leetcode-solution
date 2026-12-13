class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
          for(int x:nums) {
             st.insert(x);
           }
           int maxi=0;
           for(int x:st) {
              if(st.find(x-1)==st.end()){//This means the previous number doesn't exist, so x is the starting point.
                int count=1;
                while(st.find(x+count)!=st.end()){
                count++;
                }
              maxi=max(maxi,count);
           }
         }
         return maxi;
    }
};