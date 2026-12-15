class Solution {
public:
    vector<int> delrow={-1,0,1,0};
    vector<int> delcol={0,1,0,-1};
    bool f(string word,vector<vector<char>> &board,int row,int col,int index,
    vector<vector<int>> &vis){
        int n= board.size();
        int m = board[0].size();
        if(index<0){
            return true;
        }
        vis[row][col]=1;
        bool ans=false;
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && board[nrow][ncol]==word[index] && !vis[nrow][ncol]){
                ans=ans+f(word,board,nrow,ncol,index-1,vis);
            }
        }
        vis[row][col]=0;
        return ans;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        bool ans=false;
        int len=word.size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(word[len-1]==board[i][j]){
                    ans=ans + f(word,board,i,j,len-2,vis);
                }
            }
        }
        return ans;
    }
};