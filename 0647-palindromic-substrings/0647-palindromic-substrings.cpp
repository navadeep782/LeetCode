class Solution {
public:
    int countSubstrings(string s) {

        int n=s.size();
        int l,r;
        int cnt=0;
        for(int i=0;i<n;i++){
            l=i,r=i;
            while(l>=0 &&  r<n && s[l]==s[r] ){
                cnt++;
                l--;
                r++;

            }

            l=i,r=i+1;
            while(l>=0 && r<n && s[l]==s[r]){
                l--;
                cnt++;
                r++;
            }
        }

        return cnt;






    }
};