class Solution {
public:
    bool find(string &word1,string &word2){
        //Two pointer... 
        int n = word1.size();
        int m= word2.size();
        if(m+1!=n) return false;
        int diff=0;
        int i=0;
        int j=0;
        while(i<n && j<m){
            if(word1[i]==word2[j]){
                i++;
                j++;
            }
            else{
                diff++;
                i++;
            }
        }
        diff+=(n-i);
        if(diff==1){
            return true;
        }
        return false;
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(),words.end(),[](string &a,string &b){
            return a.size()<b.size();
        });
        vector<int> dp(n,1);
        int maxi=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(find(words[i],words[j]) && dp[j]+1>dp[i]){
                    dp[i]=dp[j]+1;
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};