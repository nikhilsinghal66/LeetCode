class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.size();
        //greedy...
        unordered_map<char,int> mpp;
        for(int i=0;i<n;i++){
            mpp[s[i]]=i;  //end index of char...
        }
        vector<int> ans;
        int start=0;
        int e=0;
        for(int i=0;i<n;i++){
            e=max(e,mpp[s[i]]);
            if(i==e){
                ans.push_back(e-start+1);
                start=i+1;
            }
        }
        return ans;
    }
};