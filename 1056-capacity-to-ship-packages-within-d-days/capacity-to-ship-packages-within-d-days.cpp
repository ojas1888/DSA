class Solution {
public:
    int maxi(vector<int> &weights){
        int maxii=INT_MIN;
        for(int i=0;i<weights.size();i++){
            maxii=max(maxii,weights[i]);
        }
        return maxii;
    }

    int Sum(vector<int> &weights){
        int sum=0;
        for(int i=0;i<weights.size();i++){
            sum=sum+weights[i];
        }
        return sum;
    }

    int Possible(vector<int> &weights,int mid){
        int days=1;
        int load=0;
        for(int i=0;i<weights.size();i++){
            if(load+weights[i]>mid){
                days++;
                load=weights[i];
            }
            else{
                load=load+weights[i];
            }
        }
        return days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low=maxi(weights);
        int high=Sum(weights);
        while(low<=high){
            int mid=(low+high)/2;
            if(Possible(weights,mid)<=days){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};