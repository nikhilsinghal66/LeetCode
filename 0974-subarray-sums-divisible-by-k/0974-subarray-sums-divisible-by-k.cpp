class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        int l=0;
        int sum=0;
        int ans=0;
        unordered_map<int,int> mpp;
        mpp[0]=1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int division=((sum%k)+k)%k;
            if(mpp.find(division)!=mpp.end()){
                ans+=mpp[division];
            }
            mpp[division]++;
        }
        return ans;
    }
};