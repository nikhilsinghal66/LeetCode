class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> dp(n,1);
        vector<int> prev(n,-1);
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]%nums[j]==0 && dp[j]+1>dp[i]){
                    dp[i]=dp[j]+1;
                    prev[i]=j;
                }
            }
            if(dp[i]>dp[maxi]){
                maxi=i;
            }
        }
        int ans=0;
        vector<int> arr;
        int index=maxi;
        while(index!=-1){
            arr.push_back(nums[index]);
            index=prev[index];
        }
        reverse(arr.begin(),arr.end());
        return arr;
    }
};