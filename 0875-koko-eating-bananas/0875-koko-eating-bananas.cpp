class Solution {
public:
    bool find_speed(vector<int> &piles,int h,int k){
        int n = piles.size();
        int count=0;
        if(k==0){
            return false;
        }
        for(int i=0;i<n;i++){
            if(piles[i]%k==0){
                count+=piles[i]/k;
            }
            else{
                count+=piles[i]/k +1;
            }
        }
        return count<=h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        //Binary Search...
        int high=*max_element(piles.begin(),piles.end());
        int low=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            bool check=find_speed(piles,h,mid);
            if(check){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};