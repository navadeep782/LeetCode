class Solution {
public:
    int fif(vector<int>& nums, int target){
        int n=nums.size();
        int l=0;
        int h=n-1;
        int first=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(nums[mid]==target){
                first=mid;
                h=mid-1;
            }
            else if(nums[mid]>target){
                h=mid-1;
            }
            else l=mid+1;
        }
        return first;
    }
    int fil(vector<int>& nums, int target){
         int n=nums.size();
        int l=0;
        int h=n-1;
        int last=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(nums[mid]==target){
                last=mid;
                l=mid+1;
            }
            else if(nums[mid]>target){
                h=mid-1;
            }
            else l=mid+1;
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        //brute 
        /*
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(nums[i]==target){
                ans.push_back(i);
                break;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(nums[i]==target){
                ans.push_back(i);
                break;
            }
        }
        if(ans.size()==0) return {-1,-1};
        return ans;
        */

        //optimal all are sorter bin search
        return  {fif(nums,target),fil(nums,target)};
    }
};