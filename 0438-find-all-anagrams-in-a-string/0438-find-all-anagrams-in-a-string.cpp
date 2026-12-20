class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size();
        int m = p.size();
        if(m>n) return {};
        vector<int> freqn(26,0),freqm(26,0);
        for(int i=0;i<m;i++){
            freqn[s[i]-'a']++;
            freqm[p[i]-'a']++;
        }
        vector<int> ans;
        if(freqn==freqm){
            ans.push_back(0);
        }
        for(int i=m;i<n;i++){
            freqn[s[i]-'a']++;
            freqn[s[i-m]-'a']--;
            if(freqn==freqm){
                ans.push_back(i-m+1);
            }
        }
        return ans;
    }
};