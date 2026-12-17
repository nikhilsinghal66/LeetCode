class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // Stack used ...
        int n = temperatures.size();
        //int = index of temperatures;
        stack<int> stack1;
        vector<int> ans_array;
        for(int i=n-1;i>=0;i--){
            while(!stack1.empty() && temperatures[stack1.top()]<=temperatures[i]){
                stack1.pop();
            }
            if(stack1.empty()){
                ans_array.push_back(0);
            }
            else{
                ans_array.push_back(abs(i-stack1.top()));
            }
            stack1.push(i);
        }
        reverse(ans_array.begin(),ans_array.end());
        return ans_array;
    }
};