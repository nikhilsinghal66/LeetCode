class Solution {
public:
    bool f(string &s1,string &s2,string &s3,int i,int j,vector<vector<int>> &dp){
        int n = s1.size();
        int m =s2.size();
        if(i+j==s3.size()){
            return true;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(i<n && s1[i]==s3[i+j] && f(s1,s2,s3,i+1,j,dp)){
            return dp[i][j]= 1;
        }
        if(j<m && s2[j]==s3[i+j] && f(s1,s2,s3,i,j+1,dp)){
            return dp[i][j]=1;
        }
        return dp[i][j]=0;
    }

    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.size();
        int m =s2.size();
        int o = s3.size();
        if(n+m!=o) return false;
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        bool ans=f(s1,s2,s3,0,0,dp);
        return ans;
    }
};