class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();

        int l=0;
        int r=n-1;
        while(l<r){
            while(l<r && !isalnum(s[l])) l++;
            while(l<r && !isalnum(s[r])) r--;
            char ch1=tolower(s[l]);
            char ch2=tolower(s[r]);
            if(ch1!=ch2){

                 return false;
            }
            l++;
            r--;
            
        }

        return true;
    }
};