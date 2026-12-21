class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,double>> positionTime;
        for(int i=0;i<n;i++){
            double time=(double)(target-position[i])/speed[i];
            positionTime.push_back({position[i],time});
        }   
        sort(positionTime.begin(),positionTime.end());
        int fleet=1;
        double checkTime=positionTime[n-1].second;
        for(int i=n-2;i>=0;i--){
            if(positionTime[i].second>checkTime){
                fleet++;
                checkTime=positionTime[i].second;
            }
        }
        return fleet;
    }
};