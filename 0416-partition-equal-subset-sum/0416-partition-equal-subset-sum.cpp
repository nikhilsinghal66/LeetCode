class Solution {
public:
    bool f(vector<int> &nums,int amount,int index,vector<vector<int>> &dp){
        if(index==0){
            if(amount==nums[index]){
                return true;
            }
            else{
                return false;
            }
        }
        if(dp[index][amount]!=-1){
            return dp[index][amount];
        }
        bool notTake=f(nums,amount,index-1,dp);
        bool take=false;
        if(amount>=nums[index]){
            take=f(nums,amount-nums[index],index-1,dp);
        }
        return dp[index][amount]=notTake+take;
    }

    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(auto it:nums){
            sum+=it;
        }
        if(sum%2==1){
            return false;
        }
        sum=sum/2;
        vector<vector<int>> dp(n,vector<int>(sum+1,-1));
        bool ans=f(nums,sum,n-1,dp);
        return ans;
    }
};