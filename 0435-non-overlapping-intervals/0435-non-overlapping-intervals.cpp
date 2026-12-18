class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(),[](vector<int> &arr1,vector<int> &arr2){
            if(arr1[0]==arr2[0]){
                return arr1[1]<arr2[1];
            }
            return arr1[0]<arr2[0];
        });
        int end=intervals[0][1];
        int count=0;
        for(int i=1;i<n;i++){
            int a=intervals[i][0];
            int b=intervals[i][1];
            if(end>a){
                end=min(end,b);
                count++;
            }
            else{
                end=b;
            }
        }
        return count;
    }
};