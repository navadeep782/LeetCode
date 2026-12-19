class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        int m=strs[0].size();

        string ans="";
        for(int j=0;j<m;j++){
            bool found=true;
            for(int i=0;i<n-1;i++){
                if(strs[i][j]!=strs[i+1][j]){
                    found=false;
                    break;
                }
            }
            if(!found) break;
            ans+=strs[0][j];
        }

        return ans;
    }
};