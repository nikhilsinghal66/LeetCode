class Solution {
public:
    void bfs(int row,int col , vector<vector<int>> & grid,vector<vector<int>> &vis){
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        q.push({row,col});
        vis[row][col]=1;
        vector<int> delrow={-1,0,1,0};
        vector<int> delcol={0,1,0,-1};
        while(!q.empty()){
            auto it=q.front();
            int row1=it.first;
            int col1=it.second;
            q.pop();
            for(int i=0;i<4;i++){
                int nrow=row1+delrow[i];
                int ncol=col1+delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && grid[row1][col1] <= grid[nrow][ncol]){
                    q.push({nrow,ncol});
                    vis[nrow][ncol]=1;
                }
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>> visAtlantic(n,vector<int>(m,0));
        vector<vector<int>> visPacific(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            bfs(i,0,heights,visPacific);
            bfs(i,m-1,heights,visAtlantic);
        }
        for(int j=0;j<m;j++){
            bfs(0,j,heights,visPacific);
            bfs(n-1,j,heights,visAtlantic);
        }
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visPacific[i][j]==1 && visAtlantic[i][j]==1){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};