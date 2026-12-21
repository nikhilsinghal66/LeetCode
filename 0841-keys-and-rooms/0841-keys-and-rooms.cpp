class Solution {
public:
    void dfs(vector<vector<int>> &rooms,int lock,vector<int> &vis){
        vis[lock]=1;
        for(auto &it:rooms[lock]){
            if(!vis[it]){
                dfs(rooms,it,vis);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        //only DFS...
        int n = rooms.size();
        vector<int> vis(n,0);
        dfs(rooms,0,vis);
        for(int i=0;i<n;i++){
            if(vis[i]!=1){
                return false;
            }
        }
        return true;
    }
};