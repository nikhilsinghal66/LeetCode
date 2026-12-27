class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        bool check=false;
        int index=0;
        int diff=0;
        int tank=0;
        for(int i=0;i<n;i++){
            int d=gas[i]-cost[i];
            diff+=d;
            tank+=d;
            if(tank<0){
                index=i+1;
                tank=0;
            }
        }
        if(diff<0) return -1;
        return index;
    }
};