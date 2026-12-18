class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        //queue ... BFS...
        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> vis(n,vector<int>(m,0));
        if(grid[0][0]==1){
            return -1;
        }
        q.push({1,{0,0}});
        vis[0][0]=1;
        while(!q.empty()){
            auto it=q.front();
            int dist=it.first;
            int row=it.second.first;
            int col=it.second.second;
            q.pop();
            if(row==n-1 && col==m-1){
                return dist;
            }
            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    int nrow=row + i;
                    int ncol=col+j;
                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==0 && !vis[nrow][ncol]){
                        q.push({dist+1,{nrow,ncol}});
                        vis[nrow][ncol]=1;
                    }
                }
            }
        }
        return {-1};
    }
};