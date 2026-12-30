class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>s_res;
        unordered_map<char,int>t_res;
        if (s.size() != t.size()) return false;
        for(char c:s){
            s_res[c]++;
        }
        for(char c:t){
            t_res[c]++;
        }
        for(char s:s){
            if(t_res[s]!=s_res[s]){
                return false;
            }
        }
        return true;

        
    }
};
