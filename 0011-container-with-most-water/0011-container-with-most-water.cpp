class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i=0;
        int j=n-1;
        int ans=0;
        while(i<j){
            long long calc= abs(i-j) * min(height[i],height[j]);
            if(calc>ans){
                ans=calc;
            }
            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return ans;
    }
};