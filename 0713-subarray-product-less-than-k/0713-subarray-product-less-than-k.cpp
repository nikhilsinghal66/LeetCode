class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();
        //Sliding window...
        if(k==0){
            return 0;
        }
        int l=0;
        int count=0;
        unordered_map<int,int> mpp;
        long long multiple=1;
        for(int i=0;i<n;i++){  
            multiple*=nums[i];
            while(l<=i && multiple>=k){
                multiple=multiple/nums[l];
                l++;
            }
            count+=(i-l+1);
        }
        return count;
    }
};