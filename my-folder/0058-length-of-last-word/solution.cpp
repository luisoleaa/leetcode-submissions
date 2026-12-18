class Solution {
public:
    int lengthOfLastWord(string s) {
        int len = 0;
        int temp = 0;
        for(int i = 0; i <= s.size() - 1; ++i){
            if(!(isspace(s[i]))){
                len++;
            }else if(isspace(s[i]) && len != 0){
                temp = len; // 5
                len = 0;
            }
        }
        return len == 0 ? temp: len;
        
    }
};
