class Solution {
public:
    bool isPalindrome(int x) {
        string s=to_string(x);

        int l=s.size();
        bool val=true;
        for(int i=0;i<=l/2;i++){
            if(s[i]!=s[l-1-i]){
                val=false;
                break;
            }
        
            else val=true;

            

        }

        if(val==true || l==1) return true;

        else return false;

       

    }
};