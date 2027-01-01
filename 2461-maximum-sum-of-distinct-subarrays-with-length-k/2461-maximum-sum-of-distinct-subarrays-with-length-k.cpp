class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        
        int n=nums.size();
        unordered_map<int,int>mpp;

        int l=0;
        long long sum=0;
        long long maxi=0;
        for(int r=0;r<n;r++){
            sum+=nums[r];
            mpp[nums[r]]++;
            if(r-l+1>=k){
                if(mpp.size()==k){
                    maxi=max(maxi,sum);
                }
                sum-=nums[l];
                if(mpp.find(nums[l])!=mpp.end()){
                    mpp[nums[l]]--;
                    if(mpp[nums[l]]==0) mpp.erase(nums[l]);
                }
                l++;
            }
        }

        return maxi;

    }
};