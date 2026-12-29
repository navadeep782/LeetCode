class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        int j=n-1;
        vector<int>arr(n);

        int l=0;
        int r=n-1;
        while(l<=r){
        
            int left=nums[l]*nums[l];
            
            int right=nums[r]*nums[r];
            

            if(left>right){
                arr[j]=left;
                l++;
            } 
            else {
                arr[j]=right;
                r--;
            } 
            

            j--;
            
            

        }

        return arr;

    }
};