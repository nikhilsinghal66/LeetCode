class Solution {
public:
    int find(string &s,int index,vector<int> &dp){
        if(index==s.size()){
            return 1;
        }
        if(dp[index]!=-1) return dp[index];
        //1 digit or 2 digit...
        int oneD=s[index]-'0';
        int twoD=0;
        if(index+1<=s.size()-1){
            twoD=(s[index]-'0')*10 + (s[index+1]-'0');
        }
        int countOne=0;
        if(oneD!=0){
            countOne=find(s,index+1,dp);
        }
        int countTwo=0;
        if(twoD>=10 && twoD<=26){
            countTwo=find(s,index+2,dp);
        }
        return dp[index] = countOne+countTwo;
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int> dp(n+1,-1);
        int count=find(s,0,dp);
        return count;
    }
};