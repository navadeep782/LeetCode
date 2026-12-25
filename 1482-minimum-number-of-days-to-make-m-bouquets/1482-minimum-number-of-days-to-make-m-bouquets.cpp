class Solution {
public:
    bool is_possible(int m,int day,int k,vector<int>&  arr){
        int n=arr.size();
        int cnt=0;
        int t=0;
        for(int i=0;i<n;i++){
            if(arr[i]<=day){
                cnt++;
                if(cnt==k) {
                    t++;
                    cnt=0;
                }
            } 
            
            else cnt=0;

           
        }

        if(t>=m) return true;
        return false;

    }
    int minDays(vector<int>& bloomDay, int m, int k) {

        int n=bloomDay.size();
       
        int l=0;
        int h=*max_element(bloomDay.begin(),bloomDay.end());

        int ans=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(is_possible(m, mid, k,bloomDay)){
                ans=mid;
                h=mid-1;
            }
            else{
                l=mid+1;

            }
        }

        return ans;





    }
};