class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();
        sort(points.begin(),points.end(),[](vector<int> &a,vector<int> &b){
            return a[0]<b[0];
        });
        int start=points[0][0];
        int end=points[0][1];
        int count=1;
        for(int i=1;i<n;i++){
            int a=points[i][0];
            int b=points[i][1];
            if(end>=a){
                start=max(start,a);
                end=min(end,b);
            }
            else if(end<a){
                count++;
                start=a;
                end=b;
            }
        }
        return count;
    }
};