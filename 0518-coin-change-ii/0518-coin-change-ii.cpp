class Solution {
public:
    int f(int amount,vector<int> & coins,int index,vector<vector<int>> &dp){
        if(amount==0){
            return 1;
        }
        if(index==0){
            if(amount%coins[index]==0){
                return 1;
            }
            else{
                return 0;
            }
        }
        if(dp[index][amount]!=-1){
            return dp[index][amount] ;
        }
        int notTake=f(amount,coins,index-1,dp);
        int take=0;
        if(amount>=coins[index]){
            take=f(amount-coins[index],coins,index,dp);
        }
        return dp[index][amount] = notTake+take;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n,vector<int> (amount+1,-1));
        int no_of_combinations=f(amount,coins,n-1,dp);
        return no_of_combinations;
    }
};