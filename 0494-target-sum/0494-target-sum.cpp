class Solution {
public:
    int f(vector<int> &nums,int index,int target,vector<vector<int>> &dp,int sum){
        if(index<0){
            if(target==0){
                return 1;
            }
            else{
                return 0;
            }
        }
        if(abs(target)>sum){
            return 0;
        }
        //-ve...
        if(dp[index][sum+target]!=-1){
            return dp[index][sum+target];
        }
        int subtract=f(nums,index-1,target-nums[index],dp,sum);
        int add=f(nums,index-1,target+nums[index],dp,sum);
        return dp[index][sum+target]= subtract+add;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum=0;
        for(auto it:nums) sum+=it;
        if(abs(target)>sum){
            return 0;
        }
        vector<vector<int>> dp(n,vector<int> (2*sum+1,-1));
        int count=f(nums,n-1,target,dp,sum);
        return count;
    }
};