class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //brute force should be running two loops
        // int m=matrix.size();
        // int n=matrix[0].size();
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<n;j++){
        //         if(matrix[i][j]==target) return true;
        //     }
        // }
        // return false;
        
        //optimal 
        
        // int m=matrix.size();
        // int n=matrix[0].size();
        // int low=0;
        // int high=m*n-1;
        // while(low<=high){
        //     int mid=low+(high-low)/2;
        //     int row=mid/n;
        //     int col=mid%n;
        //     if(matrix[row][col]==target) return true;
        //     else if(matrix[row][col]<target){
        //         low=mid+1;
        //     }
        //     else high=mid-1;
        // }
        // return false;


        int m=matrix.size();
        int n=matrix[0].size();
        int row=0;
        int col=n-1;
        while(row<m && col>=0){
            if(matrix[row][col]==target) return true;
            else if(matrix[row][col]>target){
                col--;
            }
            else row++;
        }
        return false;
        
    }
};