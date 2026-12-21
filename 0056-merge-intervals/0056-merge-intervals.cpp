class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end());
        int start=intervals[0][0];
        int end=intervals[0][1];
        vector<vector<int>> ans;
        for(int i=1;i<n;i++){
            int a=intervals[i][0];
            int b=intervals[i][1];
            if(a<=end){
                start=min(start,a);
                end=max(end,b);
            }
            else{
                ans.push_back({start,end});
                start=a;
                end=b;
            }
        }
        ans.push_back({start,end});
        return ans;
    }
};