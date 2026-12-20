class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int closest=INT_MAX;
        int ans=0;
        for(int i=0;i<n-2;i++){
            int low=i+1;
            int high=n-1;
            while(low<high){
                int sum=nums[i]+nums[low]+nums[high];
                int temp=abs(target-sum);
                if(temp<closest){
                    closest=temp;
                    ans=sum;
                }
                if(sum<target){
                    low++;
                }
                else{
                    high--;
                }
            }
        }
        return ans;
    }
};