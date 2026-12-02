class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<double> time;
        for(int i=0;i<position.size();i++){
            double t=(double)(target-position[i])/speed[i];
            time.push_back(t);
        }
        vector<pair<int,double>> v;
        for(int i=0;i<position.size();i++){
            v.push_back({position[i],time[i]});
        }
        sort(v.begin(), v.end(), greater<pair<int,int>>());
        
        int fleet=0;
        double preTime=0;
        for(auto&it: v){
            if(it.second>preTime){
                fleet++;
                preTime=it.second;
            }
        }
        return fleet;
    }
};