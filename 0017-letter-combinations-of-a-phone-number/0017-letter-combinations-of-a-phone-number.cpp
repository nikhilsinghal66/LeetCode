class Solution {
public:
    void calc(string digits,vector<string> &ans,int n , unordered_map<int,vector<char>> &mpp,int index,string temp){
        if(index==n){
            ans.push_back(temp);
            return;
        }
        int len=mpp[digits[index]-'0'].size();
        for(int i=0;i<len;i++){
            temp+=mpp[digits[index]-'0'][i];
            calc(digits,ans,n,mpp,index+1,temp);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        unordered_map<int,vector<char>> mpp;
        mpp[2]={'a','b','c'};
        mpp[3]={'d','e','f'};
        mpp[4]={'g','h','i'};
        mpp[5]={'j','k','l'};
        mpp[6]={'m','n','o'};
        mpp[7]={'p','q','r','s'};
        mpp[8]={'t','u','v'};
        mpp[9]={'w','x','y','z'};
        vector<string> ans;
        string temp="";
        calc(digits,ans,n,mpp,0,temp);
        return ans;
    }
};