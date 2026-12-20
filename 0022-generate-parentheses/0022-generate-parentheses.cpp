class Solution {
public:
    void f(int open ,int close,string temp,vector<string> &ans,int n){
        if(temp.size()==2*n){
            ans.push_back(temp);
            return;
        }
        if(open<n){
            temp+='(';
            f(open+1,close,temp,ans,n);
            temp.pop_back();
        }
        if(close<open){
            temp+=')';
            f(open,close+1,temp,ans,n);
            temp.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp="";
        f(0,0,temp,ans,n);
        return ans;
    }
};