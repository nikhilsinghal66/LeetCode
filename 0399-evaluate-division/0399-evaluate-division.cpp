class Solution {
public:
    double dfs(string c,string d,unordered_map<string,vector<pair<string,double>>> &adj,unordered_set<string> &vis){
        if(c==d){
            return 1.0;
        }
        vis.insert(c);
        for(auto &it:adj[c]){
            string node=it.first;
            double w=it.second;
            if(!vis.count(node)){
                double rel=dfs(node,d,adj,vis);
                if(rel!=-1){
                    return w*rel;
                }
            }
        }
        return -1;
    }

    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,vector<pair<string,double>>> adj;
        for(int i=0;i<equations.size();i++){
            adj[equations[i][0]].push_back({equations[i][1],values[i]});
            adj[equations[i][1]].push_back({equations[i][0],1.0/values[i]});
        }
        vector<double> ans;
        for(auto it:queries){
            string c=it[0];
            string d=it[1];
            if(!adj.count(c) || !adj.count(d)){
                ans.push_back(-1.0);
                continue;
            }
            unordered_set<string> vis;
            double val=dfs(c,d,adj,vis);
            ans.push_back(val);
        }
        return ans;
    }
};