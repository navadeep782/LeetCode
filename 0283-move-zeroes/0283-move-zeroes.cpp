class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        //brote
        int n=nums.size();
        vector<int>temp;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                temp.push_back(nums[i]);
            }
        }
        int k=0;
        for(int i=0;i<temp.size();i++){
            nums[k++]=temp[i];
        }
        while(k<n) nums[k++]=0;

        /*
        int n=nums.size();
        int i=0;
        
        for(int j=0;j<n;j++){
            
                if(nums[j]!=0){
                    swap(nums[i],nums[j]);
                    i++;
                }
                
            
        }
        */
    }
};