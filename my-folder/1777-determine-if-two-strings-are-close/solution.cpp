class Solution {
public:
    bool closeStrings(string word1, string word2) {
        // find the frequencies of the letters in each word
        vector<int> freq1 (26,0);
        vector<int> freq2 (26,0);

        for( char c: word1){
            freq1[c - 'a']++; // subtracts first letter of alphabate to get all letters in 0-26 format
        }
        for( char c: word2){
            freq2[c - 'a']++;
        }
        // checks if all word1's letters are in word2, vise versa
        for(int i = 0; i<freq1.size(); i++){
            if((freq1[i] == 0 && freq2[i] != 0) || (freq1[i] != 0 && freq2[i] == 0)){
                return false;
            }
        }
        sort(freq1.begin(), freq1.end());
        sort(freq2.begin(), freq2.end());
        // checks if the highest freuquency for word1 is == word2 and so on for second highest
        for(int i = 0; i < freq1.size(); i++){
            if(freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
    }
};
