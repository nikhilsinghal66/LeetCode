class Solution {
public:
    bool dfs(int node,vector<vector<int>> &graph,vector<int>&vis,vector<int>&pathvis,vector<int>&safeNode){
        vis[node]=1;
        pathvis[node]=1;
        for(auto it:graph[node]){
            if(!vis[it]){
                if(dfs(it,graph,vis,pathvis,safeNode)){
                    return true;
                }
            }
            else if(pathvis[it]){
                return true;
            }
        }
        pathvis[node]=0;
        safeNode[node]=1;
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n,0);
        vector<int> pathvis(n,0);
        vector<int> safeNode(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,graph,vis,pathvis,safeNode);
            }
        }
        vector<int> finalSafeNode;
        for(int i=0;i<n;i++){
            if(safeNode[i]){
                finalSafeNode.push_back(i);
            }
        }
        return finalSafeNode;
    }
};