class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {

        int n=arr.size();

        int sum=0;
        int l=0;

        int cnt=0;
        for(int r=0;r<n;r++){
            sum+=arr[r];
            if(r-l+1>=k){
                double avg=double(sum)/k;
                if(avg>=threshold) cnt++;
                sum-=arr[l];
                l++;
            }

        }

        return cnt;
    }
};