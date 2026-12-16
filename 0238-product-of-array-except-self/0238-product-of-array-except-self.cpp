class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int zero=0;
        long long product=1;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                zero++;
            }
            else{
                product*=nums[i];
            }
        }
        vector<int> ans(n,0);
        if(zero>=2){
            return ans;
        }
        else if(zero==1){
            for(int i=0;i<n;i++){
                if(nums[i]!=0){
                    ans[i]=0;
                }
                else{
                    ans[i]=product;
                }
            }
        }
        else{
            for(int i=0;i<n;i++){
                ans[i]=product/nums[i];
            }
        }
        return ans;
    }
};