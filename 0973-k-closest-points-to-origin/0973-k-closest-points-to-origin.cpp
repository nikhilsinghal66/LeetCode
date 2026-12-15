class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>>> pq;
        for(int i=0;i<points.size();i++){
            int calc_distance=(points[i][0])*(points[i][0]) + points[i][1]*points[i][1];
            pq.push({calc_distance,{points[i][0],points[i][1]}});
        }
        vector<vector<int>> ans;
        for(int i=0;i<k;i++){
            auto it=pq.top();
            pq.pop();
            ans.push_back({it.second.first,it.second.second});
        }
        return ans;
    }
};