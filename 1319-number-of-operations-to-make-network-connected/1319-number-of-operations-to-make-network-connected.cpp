class Solution {
public:
    vector<int> rank;
    vector<int> parent;
    int find(int &a){
        if(a==parent[a]) return a;
        return parent[a]=find(parent[a]);
    }
    void merge(int &a,int &b){
        int parenta=find(a);
        int parentb=find(b);
        if(parenta==parentb) return;
        if(rank[parenta]<rank[parentb]){
            parent[parenta]=parentb;
        }
        else if(rank[parenta]<rank[parentb]){
            parent[parentb]=parenta;
        }
        else{
            parent[parentb]=parenta;
            rank[parenta]++;
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        //Union find Disjoint set ....
        if(connections.size()<n-1){
            return -1;
        }
        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        int count=0;
        for(auto it:connections){
            merge(it[0],it[1]);
        }
        for(int i=0;i<n;i++){
            if(parent[i]==i){
                count++;
            }
        }
        return count-1;
    }
};