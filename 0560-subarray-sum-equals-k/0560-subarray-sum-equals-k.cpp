class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        mpp[0]=1;
        int sum=0;
        int total=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int val=sum-k;
            if(mpp.find(val)!=mpp.end()){
                total+=mpp[val];
            }
            mpp[sum]++;
        }
        return total;
    }
};