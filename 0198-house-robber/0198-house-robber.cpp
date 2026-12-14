class Solution {
public:
    int f(vector<int> &nums,int index,vector<int> &dp){
        if(index<0){
            return 0;
        }
        if(dp[index]!=-1){
            return dp[index];
        }
        int profit1=f(nums,index-1,dp);
        int profit=nums[index] + f(nums,index-2,dp);
        return dp[index]= max(profit1,profit);
    }

    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n,-1);
        int ans=f(nums,n-1,dp);
        return ans;
    }
};