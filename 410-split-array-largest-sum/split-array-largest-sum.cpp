class Solution {
public:
    int Maxi(vector<int> &nums){
        int maxii=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxii=max(maxii,nums[i]);
        }
        return maxii;
    }

    int Sum(vector<int> &nums){
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum=sum+nums[i];
        }
        return sum;
    }

    int Calculate(vector<int> &nums,int mid,int k){
        int count=1;
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            if(sum+nums[i]<=mid){
                sum=sum+nums[i];
            }
            else{
                count++;
                sum=nums[i];
            }
        }
        return count;
    }

    int splitArray(vector<int>& nums, int k) {
        if(k>nums.size()){
            return -1;
        }
        int low=Maxi(nums);
        int high=Sum(nums);
        while(low<=high){
            int mid=(low+high)/2;
            if(Calculate(nums,mid,k)<=k){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};