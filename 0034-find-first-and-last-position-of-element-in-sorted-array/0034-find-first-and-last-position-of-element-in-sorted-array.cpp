class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        //lower_bound && Upper_bound... 
        int low=0;
        int high=nums.size()-1;
        int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target){
                ans=mid;
                high=mid-1; //left-side...
            }
            else if(nums[mid]<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        int low1=0;
        int high1=nums.size()-1;
        int ans1=-1;
        while(low1<=high1){
            int mid=low1+(high1-low1)/2;
            if(nums[mid]==target){
                ans1=mid;
                low1=mid+1; //right-side...
            }
            else if(nums[mid]<target){
                low1=mid+1;
            }
            else{
                high1=mid-1;
            }
        }
        return {ans,ans1};
    }
};