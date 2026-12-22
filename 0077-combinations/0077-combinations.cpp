class Solution {
public:
    void f(vector<int> &arr,int k,vector<vector<int>>&ans,vector<int>&temp,int index){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(index>=arr.size()){
            return;
        }
        f(arr,k,ans,temp,index+1);
        temp.push_back(arr[index]);
        f(arr,k,ans,temp,index+1);
        temp.pop_back();
    }

    vector<vector<int>> combine(int n, int k) {
       vector<int> arr;
       for(int i=1;i<=n;i++){
        arr.push_back(i);
       } 
       vector<vector<int>> ans;
       vector<int> temp;
       f(arr,k,ans,temp,0);
       return ans;
    }
};