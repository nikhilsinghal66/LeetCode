class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int size1=tasks.size();
        unordered_map<char,int> mpp;
        priority_queue<int> pq;
        for(int i=0;i<size1;i++){
            mpp[tasks[i]]++;
        }
        for(auto it:mpp){
            pq.push(it.second);
        }
        int count=0;
        int total=0;
        while(!pq.empty()){
            vector<int> temp;
            int count=0;
            for(int i=0;i<n+1 && !pq.empty() ;i++){
                auto it=pq.top();
                pq.pop();
                if(it-1>0 ){
                    temp.push_back(it-1);
                }
                count++;
            }
            for(auto it:temp) pq.push(it);
            total+=pq.empty()?count:n+1;
        }
        return total;
    }
};