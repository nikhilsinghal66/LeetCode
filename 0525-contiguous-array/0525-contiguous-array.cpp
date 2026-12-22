class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp=nums;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                temp[i]=-1;
            }
        }
        unordered_map<int,int> mpp;
        mpp[0]=-1;
        int l=0;
        int ans=0;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=temp[i];
            if(mpp.find(sum)!=mpp.end()){
                ans=max(ans,i-mpp[sum]);
            }
            else{
                mpp[sum]=i;
            }
        }
        return ans;
    }
};