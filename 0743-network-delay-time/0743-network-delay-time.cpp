class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n+1);
        for(auto it:times){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            adj[u].push_back({v,w});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        q.push({0,k});
        vector<int> dist(n+1,1e9);
        dist[k]=0;
        int ans=0;
        while(!q.empty()){
            auto it=q.top();
            int distance=it.first;
            int node=it.second;
            q.pop();
            if(distance>dist[node]) continue;
            ans=max(distance,ans);
            for(auto &t:adj[node]){
                int v=t.first;
                int w=t.second;
                if(w+dist[node]<dist[v]){
                    q.push({dist[node]+w,v});
                    dist[v]=w+dist[node];
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(dist[i]==1e9){
                return -1;
            }
        }
        return ans;
    }
};