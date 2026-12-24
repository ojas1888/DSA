class Solution {
public:
    int maxi(vector<int> &piles){
        int maxii=INT_MIN;
        for(int i=0;i<piles.size();i++){
            maxii=max(maxii,piles[i]);
        }
        return maxii;
    }

    long long calculateHours(vector<int> &piles,int mid){
        long long int total=0;
        for(int i=0;i<piles.size();i++){
            int y=(ceil)(piles[i]/(double)(mid));
            total=total+y;
        }
        return total;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=maxi(piles);
        while(low<=high){
            int mid=(low+high)/2;
            long long int hours=calculateHours(piles,mid);
            if(hours<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};