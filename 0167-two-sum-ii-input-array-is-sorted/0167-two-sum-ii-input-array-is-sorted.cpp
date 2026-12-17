class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        //Two pointer...
        int low=0;
        int high=n-1;
        while(low<high){
            int total=numbers[low]+numbers[high];
            if(total==target){
                return {low+1,high+1};
            }
            if(total<target){
                low++;
            }
            else{
                high--;
            }
        }
        return {};
    }
};