class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //BRUTE FORCE
        /*
        int n=nums.size();
        set<vector<int>>st;
        
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    int sum=nums[i]+nums[j]+nums[k];
                    if(sum==0)
                    { 
                    vector<int>triplet={nums[i],nums[j],nums[k]};
                    sort(triplet.begin(),triplet.end());
                    st.insert(triplet);
                    }
                }
            }
        }
        vector<vector<int>>res(st.begin(),st.end());
        return res;
    */

        //OPTIMAL approach
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>res;
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int l=i+1;
            int r=n-1;
            while(l<r){
                int sum=nums[i]+nums[l]+nums[r];

                if(sum==0)
                {   
                    res.push_back({nums[i],nums[l],nums[r]});
                    while(l<r && nums[l]==nums[l+1]) l++;
                    while(l<r && nums[r]==nums[r-1]) r--;

                    l++;
                    r--;
                }
                else if(sum<0) l++;
                else r--;
            }
        }
        return res;
    }
};