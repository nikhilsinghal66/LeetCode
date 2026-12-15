class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        // if(n==1){
        //     return nums[0];
        // }
        int min1=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[low]<=nums[mid]){
                min1=min(min1,nums[low]);
                low=mid+1;
            }
            else{
                min1=min(min1,nums[mid]);
                high=mid;
            }
        }
        return min1;
    }
};