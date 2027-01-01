class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int sum=0;
        int maxi=INT_MIN;
        
        int l=0;
        double maxavg=0;
        
        for(int r=0;r<n;r++){
            sum+=nums[r];

            if(r>=k-1){
                maxi=max(maxi,sum);
                maxavg=(double)maxi/k;
                sum-=nums[l];
                l++;
            }
        }
        
        return maxavg;
    }
};