class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> ans(n,vector<int> (m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({0,{i,j}});
                }
            }
        }
        vector<int> delrow={-1,0,1,0};
        vector<int> delcol={0,1,0,-1};
        vector<vector<int>> vis(n,vector<int>(m,0));
        while(!q.empty()){
            auto it=q.front();
            int dist=it.first;
            int row=it.second.first;
            int col=it.second.second;
            ans[row][col]=dist;
            q.pop();
            for(int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol]
                && mat[nrow][ncol]==1){
                    q.push({dist+1,{nrow,ncol}});
                    vis[nrow][ncol]=1;
                }
            }
        }
        return ans;
    }
};