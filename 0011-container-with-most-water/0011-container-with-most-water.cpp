class Solution {
public:
    int maxArea(vector<int>& height) {
        
        // int n=height.size();
        // int maxi=0;
        // for(int i=0;i<n;i++){
        //     int mini=INT_MAX;
        //     for(int j=i+1;j<n;j++){
        //         mini=min(height[j],height[i]);
        //         maxi=max(maxi,mini*(j-i));
        //     }
        // }

        // return maxi;


        //OPTIMAL

        int l=0;
        int n=height.size();
        int r=n-1;
        int mini=INT_MAX;
        int maxi=0;
        while(l<=r){
            mini=min(height[l],height[r]);
            int area=mini*(r-l);
            maxi=max(maxi,area);
            if(height[l]<height[r]){
                l++;
            }
            else r--;
        }

        return maxi;



    }
};