class Solution {
public:
    int find_paths(int row,int col , vector<vector<int>> &obstacleGrid,
    vector<vector<int>> &dp){
        if(row<0 || col<0 ){
            return 0;
        }
        if(obstacleGrid[row][col]==1){
            return 0;
        }
        if(row==0 && col==0){
            return 1;
        }
        if(dp[row][col]!=-1) return dp[row][col];
        int up=find_paths(row-1,col,obstacleGrid,dp);
        int left=find_paths(row,col-1,obstacleGrid,dp);
        return dp[row][col]= up+left;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid.size();
        int m = obstacleGrid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        int no_of_paths=find_paths(n-1,m-1,obstacleGrid,dp);
        return no_of_paths;
    }
};