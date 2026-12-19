class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto it:flights){
            int from=it[0];
            int to=it[1];
            int price=it[2];
            adj[from].push_back({to,price});
        }
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{src,0}});
        vector<int> dist(n+1,1e9);
        dist[src]=0;
        while(!pq.empty()){
            auto it=pq.top();
            int how_many=it.first;
            int destination=it.second.first;
            int cost=it.second.second;
            pq.pop();
            if(how_many>k){
                break;
            }
            for(auto t:adj[destination]){
                int to=t.first;
                int price=t.second;
                if(cost+price<dist[to]){
                    dist[to]=cost+price;
                    pq.push({how_many+1,{to,dist[to]}});
                }
            }
        }
        return dist[dst]==1e9?-1:dist[dst];
    }
};