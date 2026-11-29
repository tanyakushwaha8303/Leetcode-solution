class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<int> ans;
        unordered_map<int,int> freq;
        for(int i=0;i<mat.size();i++){
            int count=0;
            for(int j=0;j<mat[i].size();j++){
               if(mat[i][j]==1){
                   count++;
               }
            }
            freq[i]=count;
        }
       map<pair<int,int>, int> sorted;

    for(auto it : freq){
        sorted[{it.second, it.first}] = it.first;
    }
       for(auto it : sorted){
           ans.push_back(it.second);
        }
        vector<int> result;
        for(int i=0;i<k;i++){
            result.push_back(ans[i]);
        }
        return result;
    }
};