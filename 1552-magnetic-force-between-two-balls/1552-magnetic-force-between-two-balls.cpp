class Solution {
public:
    bool is_possible(int mid,int m,vector<int>&arr){
        int n=arr.size();
        int pos=1;
        int last=arr[0];
        for(int i=1;i<n;i++){
            if(arr[i]-last>=mid){
                pos++;
                last=arr[i];
            }

            if(pos>=m) return true;
        }

        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        

        int l=1;
        int h=*max_element(position.begin(),position.end());
        
        sort(position.begin(),position.end());
        int ans=0;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(is_possible(mid,m,position)){
                ans=mid;
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        
        return ans;
    }
};