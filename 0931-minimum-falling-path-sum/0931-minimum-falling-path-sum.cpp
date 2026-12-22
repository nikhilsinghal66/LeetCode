class Solution {
public:
    int f(int row,int col,vector<vector<int>> &matrix,vector<vector<int>> &dp,int &n,int &m){
        if( col<0 || col>=m){
            return 1e9;
        }
        if(row==n){
            return 0;
        }
        if(dp[row][col]!=INT_MAX){
            return dp[row][col];
        }
        // 3 direction...
        int left=matrix[row][col]+ f(row+1,col-1,matrix,dp,n,m);
        int down=matrix[row][col]+f(row+1,col,matrix,dp,n,m);
        int right=matrix[row][col]+f(row+1,col+1,matrix,dp,n,m);
        return dp[row][col]=min(left,min(down,right));
    }
        

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n,vector<int> (m,INT_MAX));
        int ans=INT_MAX;
        for(int i=0;i<m;i++){
            ans=min(ans,f(0,i,matrix,dp,n,m));
        }
        return ans;
    }
};