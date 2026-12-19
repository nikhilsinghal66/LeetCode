class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        //{dist,node}...
        pq.push({0,0});
        vector<int> vis(n,0);
        int ans=0;
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int dist=it.first;
            int node=it.second;
            if(vis[node]==1) continue;
            vis[node]=1;
            ans+=dist;
            for(int i=0;i<n;i++){
                if(!vis[i]){
                    int calc=abs(points[node][0]-points[i][0])+abs(points[node][1]-points[i][1]);
                    pq.push({calc,i});
                }
            }
        }
        return ans;
    }
};