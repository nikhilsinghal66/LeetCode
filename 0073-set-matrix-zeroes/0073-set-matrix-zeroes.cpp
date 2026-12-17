class Solution {
public:
    void f(vector<vector<int>> &ans,int row,int col, vector<vector<int>> &matrix){
        int n = matrix.size();
        int m = matrix[0].size();
        for(int i=0;i<n;i++){
            ans[i][col]=0;
        }
        for(int j=0;j<m;j++){
            ans[row][j]=0;
        }
    }

    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> ans=matrix;
        for(int i = 0 ; i < n ; i++ ){
            for(int j = 0 ; j < m ; j++ ){
                if( matrix[i][j] == 0){
                    f(ans,i,j,matrix);
                }
            }
        }
        matrix=ans;
    }
};