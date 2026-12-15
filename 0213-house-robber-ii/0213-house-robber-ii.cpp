class Solution {
public:
    int f(vector<int> & nums,int index,int start,vector<int> &dp){
        if(start==nums.size()-1 && index<1){
            return 0;
        }
        if(start==nums.size() -2 && index<0){
            return 0;
        }
        if(dp[index]!=-1){
            return dp[index];
        }
        int skip=f(nums,index-1,start,dp);
        int notskip=nums[index]+f(nums,index-2,start,dp);
        return dp[index]= max(skip,notskip);
    }

    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[n-1];
        }
        vector<int> dp1(n,-1),dp2(n,-1);
        int ans1=f(nums,n-1,n-1,dp1);
        int ans2=f(nums,n-2,n-2,dp2);
        return max(ans1,ans2);
    }
};