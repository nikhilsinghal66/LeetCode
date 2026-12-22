class Solution {
public:
    int f(vector<int> &prices,int index,int buySell,vector<vector<int>> &dp){
        if(index>=prices.size()){
            return 0;
        }
        if(dp[index][buySell]!=-1){
            return dp[index][buySell];
        }
        int buy=INT_MIN;
        if(buySell==1){
            int buyStock=-prices[index]+f(prices,index+1,0,dp);
            int notBuy=f(prices,index+1,1,dp);
            buy=max(buyStock,notBuy);

        }
        int sell=INT_MIN;
        if(buySell==0){
            int sellStock=prices[index]+f(prices,index+2,1,dp);
            int notSell=f(prices,index+1,0,dp);
            sell=max(sellStock,notSell);
        }
        return max(sell,buy);

    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,-1));
        int ans=f(prices,0,1,dp);
        return ans;
    }
};