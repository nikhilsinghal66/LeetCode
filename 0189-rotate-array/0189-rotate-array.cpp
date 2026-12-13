class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        int k_2th=k%n;
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k_2th);
        reverse(nums.begin()+k_2th,nums.end());
    }
};