class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int maximum = 0;
        unordered_set<char> set;
        
        for(int right = 0; right < s.size(); right++){
            while(set.find(s[right]) != set.end()){
                set.erase(s[left]);
                left++;
            }
            set.insert(s[right]);
            maximum = max(maximum, right - left + 1);
        }
        return maximum;
        
    }
};
