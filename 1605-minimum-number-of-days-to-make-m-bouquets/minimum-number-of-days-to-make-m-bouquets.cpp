class Solution {
public:
    bool Possible(vector<int> &bloomDay,int m,int k, int mid){
        int count=0;
        int bouquet=0;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=mid){
                count++;
            }
            else{
                bouquet=bouquet+(count/k);
                count=0;
            }
        }
        bouquet=bouquet+(count/k);
        return (bouquet>=m);
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int val=m*1LL*k*1LL;
        if(val>bloomDay.size()){
            return -1;
        }
        int maxi=INT_MIN;
        int mini=INT_MAX;
        for(int i=0;i<bloomDay.size();i++){
            maxi=max(maxi,bloomDay[i]);
            mini=min(mini,bloomDay[i]);
        }
        int low=mini;
        int high=maxi;
        while(low<=high){
            int mid=(low+high)/2;
            if(Possible(bloomDay,m,k,mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};