class Solution {
public:
    int romanToInt(string s) {
        /*
       int roman[26]={};
        roman['I'-'A']=1;
        roman['V' - 'A'] = 5;
        roman['X' - 'A'] = 10; 
        roman['L' - 'A'] = 50; 
        roman['C' - 'A'] = 100; 
        roman['D' - 'A'] = 500; 
        roman['M' - 'A'] = 1000;
        int total=0;
        int prev=0;
        for(int i=s.size()-1;i>=0;i--){
            int current=roman[s[i]-'A'];
            if(current<prev){
                total-=current;
            }
            else{
                total+=current;
            }
            prev=current;
        }
        return total;
        */
        unordered_map<char, int> roman = {
        {'I', 1},
        {'V', 5},
        {'X', 10},
        {'L', 50},
        {'C', 100},
        {'D', 500},
        {'M', 1000}
        };

        int total = 0;
        int prev_value = 0;

        for (int i = s.size() - 1; i >= 0; i--) {
            int current = roman[s[i]];
            if (current < prev_value) {
                total -= current;
            } else {
                total += current;
            }
            prev_value = current;
        }

        return total;

    }
};