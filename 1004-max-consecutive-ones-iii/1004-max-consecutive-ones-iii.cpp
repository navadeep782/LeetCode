class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        // int n=nums.size();
        // int maxi=0;
        // for(int i=0;i<n;i++){
        //     int zeros=0;
        //     for(int j=i;j<n;j++){
        //         if(nums[j]==0) zeros++;

        //         if(zeros<=k){
        //             maxi=max(maxi,j-i+1);
        //         }
        //         else break;
        //     }
        // }

        // return maxi;
        int n=nums.size();
        int maxi=0;

        int l=0;
        int zeros=0;
        for(int r=0;r<n;r++){
            if(nums[r]==0) zeros++;
            if(zeros>k){
               
                if(nums[l]==0) zeros--;
                l++;
            }

            maxi=max(maxi,r-l+1);
        }

        return maxi;
    }
};