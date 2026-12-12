class Solution {
public:
    bool check(vector<int>& nums) {
        int len=nums.size();
        int break1=0;
        for(int i=0;i<len;i++){
            if(nums[i]>(nums[(i+1)%len])){
                break1++;
            }
        }
        return break1<=1;
    }
};