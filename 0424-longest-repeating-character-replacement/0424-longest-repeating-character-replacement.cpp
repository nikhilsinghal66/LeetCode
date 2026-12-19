class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mpp;
        //sliding window ... k...
        int l = 0;
        int maxfreq=0;
        int ans=0;
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
            maxfreq=max(maxfreq,mpp[s[i]]);
            while((i-l+1)-maxfreq>k){
                mpp[s[l]]--;
                l++;
            }
            ans=max(ans,i-l+1);
        }
        return ans;
    }
};