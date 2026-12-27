class Solution {
public:
    void f(int k,int target,int index,vector<vector<int>> &ans,vector<int> &temp){
        if(k==0 && target==0){
            ans.push_back(temp);
            return;
        }
        if(k<0 || index<=0 || target<0){
            return;
        }
        f(k,target,index-1,ans,temp);
        if(target-index>=0){
            temp.push_back(index);
            f(k-1,target-index,index-1,ans,temp);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        int target=n;
        vector<vector<int>> ans;
        vector<int> temp;
        if(n>10){
            n=9;
        }
        else{
            n=n-1;
        }
        f(k,target,n,ans,temp);
        return ans;
    }
};