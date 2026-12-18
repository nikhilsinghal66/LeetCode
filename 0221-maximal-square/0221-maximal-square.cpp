class Solution {
public:
    int f(int row,int col,vector<vector<char>> &matrix,vector<vector<int>> &dp){
        int n = matrix.size();
        int m = matrix[0].size();
        if(row>=n || col>=m){
            return 0;
        }
        if(matrix[row][col]=='0'){
            return 0;
        }
        if(dp[row][col]!=-1) return dp[row][col];
        int down=f(row+1,col,matrix,dp);
        int diagonal=f(row+1,col+1,matrix,dp);
        int right=f(row,col+1,matrix,dp);
        int final=min(down,diagonal);
        return dp[row][col]= 1 + min(right,final);
    }

    int maximalSquare(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int largest_square=0;
        vector<vector<int>> dp(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]=='1'){
                    largest_square=max(largest_square,f(i,j,matrix,dp));
                }
            }
        }
        return largest_square*largest_square; 
    }
};