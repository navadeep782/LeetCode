class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // int n=numbers.size();
        // int l=0;
        // int r=n-1;
        // while(l<r){
        //     int sum=numbers[l]+numbers[r];
        //     if(sum==target) return {l+1,r+1};
        //     else if(sum>target) r--;
        //     else l++;

        // }

        // return {-1,-1};


        unordered_map<int,int>mpp;
        int n=numbers.size();
        for(int i=0;i<n;i++){

            if(mpp.find(target-numbers[i])!=mpp.end()){
                return {mpp[target-numbers[i]]+1,i+1};
            }
            mpp[numbers[i]]=i;

        }

        return {-1,-1};
    }
};