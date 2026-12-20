class Solution {
public:
    //brute force
    /*
    bool is_anagram(string s,string t){
        if(s.size()!=t.size()) return false;
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
            freq[t[i]-'a']--;
        }
        for(auto &it:freq){
            if(it!=0){
                return false;
            }
        }
        return true;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>res;
        int n=strs.size();
        vector<bool>used(n,false);
        for(int i=0;i<n;i++){
            if(used[i]) continue;
            vector<string>ans;
            ans.push_back(strs[i]);
            for(int j=i+1;j<n;j++){
                if(!used[j] && is_anagram(strs[i],strs[j])){

                    ans.push_back(strs[j]);
                    used[j]=true;
                }
               
            }
            res.push_back(ans);
            
        }
        return res;
    }
    */
    vector<vector<string>> groupAnagrams(vector<string>& strs){
        unordered_map<string,vector<string>>mpp;
        vector<vector<string>>res;
        for(auto &s:strs){
            string key=s;
            sort(key.begin(),key.end());
            mpp[key].push_back(s);
        }
        for(auto &it:mpp){
            res.push_back(it.second);
        }
    return res;
    }

};