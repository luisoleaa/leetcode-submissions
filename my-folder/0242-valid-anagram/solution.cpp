class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        vector<int> count(26,0);
        for(int i = 0; i < s.size(); ++i){ // cancels each letter out if anagram
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for(int num : count){
            if(num != 0){
                return false;
            }
        }
        return true;
        
    }
};
