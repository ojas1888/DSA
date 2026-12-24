class Solution {
public:
    int maxi(vector<int> &nums){
        int maxii=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxii=max(maxii,nums[i]);
        }
        return maxii;
    }

    int Possible(vector<int> &nums,int mid){
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans=ans+(ceil)((double)(nums[i])/((double)(mid)));
        }
        return ans;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=maxi(nums);
        while(low<=high){
            int mid=(low+high)/2;
            if(Possible(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};