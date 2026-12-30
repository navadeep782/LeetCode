class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;

        int j=0;
        for(int i=0;i<n;i++){
            if(j<2 || nums[j-2]!=nums[i] ){
                nums[j]=nums[i];
                j++;
            }
        }

        return j;
    }
};