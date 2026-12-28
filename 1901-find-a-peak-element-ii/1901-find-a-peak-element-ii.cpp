class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        
        int n=mat.size();
        int m=mat[0].size();

        //1.first find biggest element in mid coumn
        int l=0;
        int h=m-1;

        while(l<=h){

            int mid=l+(h-l)/2;

            int maxrow=0;
            //find max element in col
            //>top,>bottom
            for(int i=0;i<n;i++){
                if(mat[i][mid]>mat[maxrow][mid]){
                    maxrow=i;
                }
            }

            //now find left,right
            int left=(mid>0)?mat[maxrow][mid-1]:-1;
            int right=(mid<m-1)?mat[maxrow][mid+1]:-1;

            if(mat[maxrow][mid]> left && 
                    mat[maxrow][mid]>right){

                    return {maxrow,mid};
            }

            else if(left>mat[maxrow][mid]) h=mid-1;

            else l=mid+1;

        }

        return {-1,-1};
    }
};