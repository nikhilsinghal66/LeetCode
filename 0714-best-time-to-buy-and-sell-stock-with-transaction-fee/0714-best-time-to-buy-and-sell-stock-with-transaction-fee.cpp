class Solution {
public:
    int f(vector<int>&prices,int index,int buySell,int &fee,vector<vector<int>>&dp){
        if(index>=prices.size()){
            return 0;
        }
        if(dp[index][buySell]!=-1){
            return dp[index][buySell];
        }
        int buy=INT_MIN;
        if(buySell==1){
            int buyStock=-prices[index]+f(prices,index+1,0,fee,dp);
            int notbuy=f(prices,index+1,1,fee,dp);
            buy=max(buyStock,notbuy);
        }
        int sell=INT_MIN;
        if(buySell==0){
            int sellStock=prices[index]-fee+f(prices,index+1,1,fee,dp);
            int notSell=f(prices,index+1,0,fee,dp);
            sell=max(sellStock,notSell);
        }
        return dp[index][buySell]=max(buy,sell);
    }

    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,-1));
        int ans=f(prices,0,1,fee,dp);
        return ans;
    }
};