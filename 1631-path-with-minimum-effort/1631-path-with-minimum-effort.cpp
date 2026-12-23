class Solution {
public:
    vector<int> delrow={-1,0,1,0};
    vector<int> delcol={0,1,0,-1};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{0,0}});
        vector<vector<int>> vis(n,vector<int>(m,0));
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int minEffort=it.first;
            int row=it.second.first;
            int col=it.second.second;
            if(vis[row][col]) continue;
            vis[row][col]=1;
            if(row==n-1 && col==m-1){
                return minEffort;
            }
            for(int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol]){
                    int val=abs(heights[nrow][ncol]-heights[row][col]);
                    int ans=max(minEffort,val);
                    pq.push({ans,{nrow,ncol}});
                }
            }
        }
        return -1;
    }
};