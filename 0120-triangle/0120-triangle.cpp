class Solution {
public:
    int find_path(int row,int col,vector<vector<int>>&triangle,vector<vector<int>> &dp){
        if(row<0 || col<0 || col>row){
            return 1e9;
        }
        if(row==0 && col==0){
            return triangle[row][col];
        }
        if(dp[row][col]!=-1) return dp[row][col];
        int diagonal_left=triangle[row][col]+find_path(row-1,col-1,triangle,dp);
        int up=triangle[row][col]+find_path(row-1,col,triangle,dp);
        return dp[row][col]= min(up,diagonal_left);
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int min_path=INT_MAX;
        vector<vector<int>> dp(n,vector<int>(n,-1));
        for(int i=0;i<triangle[n-1].size();i++){
            min_path=min(min_path,find_path(n-1,i,triangle,dp));
        }
        return min_path;
    }
};