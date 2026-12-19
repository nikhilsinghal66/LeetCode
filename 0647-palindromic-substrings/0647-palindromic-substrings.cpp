class Solution {
public:
    int find_palindromic(string s,int i,int j,vector<vector<int>> &dp){
        if(i>=j){
            return 1;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==s[j]){
            return dp[i][j]=find_palindromic(s,i+1,j-1,dp);
        }
        return dp[i][j]=0;
    }

    int countSubstrings(string s) {
        int n = s.size();
        //Palindromic substrings...
        int ans=0;
        vector<vector<int>> dp(n,vector<int>(n,-1));
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                ans+=find_palindromic(s,i,j,dp);
            }
        }
        return ans;
    }
};