class Solution {
public:
    bool check_box(int row,int col , vector<vector<char>> &board){
        unordered_map<char,int> mpp;
        int r=row*3+3;
        int c=col*3+3;
        for(int i=row*3;i<r;i++){
            for(int j=col*3;j<c;j++){
                if(board[i][j]!='.' && mpp.find(board[i][j])!=mpp.end()){
                    return false;
                }
                mpp[board[i][j]]++;
            }
        }
        return true;
    }

    bool check_col(int row,int col,vector<vector<char>> &board){
        unordered_map<char,int> mpp;
        for(int i=0;i<row;i++){
            if(board[i][col]!='.' && mpp.find(board[i][col])!=mpp.end()){
                return false;
            }
            mpp[board[i][col]]++;
        }
        return true;
    }
    bool check_row(int row,int col,vector<vector<char>> &board){
        unordered_map<char,int> mpp;
        for(int i=0;i<col;i++){
            if(board[row][i]!='.' && mpp.find(board[row][i])!=mpp.end()){
                return false;
            }
            mpp[board[row][i]]++;
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        for(int i=0;i<n;i++){
            if(!check_row(i,m,board)){
                return false;
            }
        }
        for(int j=0;j<m;j++){
            if(!check_col(n,j,board)){
                return false;
            }
        }
        //3x3 check...
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(!check_box(i,j,board)){
                    return false;
                }
            }
        }
        return true;
    }
};